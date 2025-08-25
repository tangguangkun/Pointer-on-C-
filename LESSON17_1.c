#define _CRT_SECURE_NO_WARNINGS 1


#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#include<malloc.h>

/*动态数组实现队列*/
/*
#define QUEUE_TYPE int
static	QUEUE_TYPE   *queue;
static size_t queue_size = 0;
static size_t front = 1;
static size_t rear = 0;

//接口
void creat_queue(size_t size)
{
	assert(queue_size == 0);//当队列中没有元素时执行创建
	queue_size = size;
	queue =(int*) malloc(queue_size * sizeof(QUEUE_TYPE));
	assert(queue!=NULL);
}

void destroy_queue(void)
{
	assert(queue_size>0);//当队列中有元素时执行销毁
	queue_size = 0;
	free(queue);
}

void insert(QUEUE_TYPE value)
{
	assert(!if_full());
	rear = (rear + 1) % queue_size;//尾部指针加一
	queue[rear] = value;
}
void delete(void)
{
	assert(!if_empty());
	front = (front + 1) % queue_size;//头部指针加一，指向下一个，原来位置失去索引=被丢弃
}

QUEUE_TYPE  first(void)
{
	assert(!if_empty());
	return queue[front];
}

int if_empty(void)
{
	return (rear + 1) % queue_size == front;
}
int if_full(void)
{
	return (rear + 2) % queue_size == front;
}

int main()
{
	creat_queue(6);
	//insert(10);
	insert(20);
	insert(30);
	insert(40);
	insert(50);
	insert(60);
	
	for (int i=0; i < queue_size; i++)
	{
		printf("queue[%d]:%d \n",i,queue[i]);
	}
	destroy_queue();

}*/


/*链式队列*/

#define QUEUE_TYPE int

//define the struct 
typedef struct QUEUE_NODE
{
	QUEUE_TYPE value;
	struct QUEUE_NODE* next;
}queue_node;

static queue_node* front;
static queue_node* rear;

//接口
void delete();
void destroy_queue(void)
{
	/*
	queue_node* current;
	while (front != NULL)
	{
		current = front;
		front = current->next;
		free(current);
	}
	等效于以下语句*/
	while (!if_empty())
	{
		delete();
	}
}

void insert(QUEUE_TYPE value)
{
	queue_node *new_node;
	new_node = malloc(sizeof(queue_node));
	assert(new_node!=NULL);
	new_node->value = value;
	new_node->next= NULL;/////很重要，作为结束符用于判断
	if(rear==NULL)//if (if_empty()),当rear=NULL的时候front=NULL
	{
		front = new_node;	
	}
	else
	{
		rear->next = new_node;
	}
	rear = new_node;
}
void delete(void)
{
	assert(!if_empty());
	queue_node* temp;
	temp = front->next;
	free(front);
	front = temp;
	if (front == NULL) 
	{ rear == NULL;        //如果是最后一个元素被删除，那么把尾巴也修改成NULL
	printf("NULL!\n"); }
}

QUEUE_TYPE  first(void)
{
	assert(!if_empty());
	return front->value;
}
QUEUE_TYPE  end(void)
{
	assert(!if_empty());
	return rear->value;
}
int if_empty(void)
{
	return front==NULL;//( front==NULL&& rear==NULL)
}


int main()
{
	insert(10);
	printf("the front value is :%d\n", first()); 
	insert(20);
	insert(30);
	printf("the rear value is :%d\n", end());
	/*
	delete();
	printf("after delete 1 time ,the first value is :%d\n", first());
	delete();
	printf("after delete 2 time ,the first value is :%d\n", first());
	printf("after delete 2 time ,the rear value is :%d\n", end());
	delete();
	printf("after delete 3 time ,the first value is :%d\n", first());//程序终止原因：assert函数断言结果为假
	*/
	destroy_queue();
	printf("after destroy,the first value is :%d\n", first());

}

