#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<assert.h>
#include<malloc.h>

///////////////////////////////////创建二叉树//////////////////////////////
#define TREE_TYPE  int
#define TREE_SIZE  200
#define  ARRAY_SIZE   (TREE_SIZE +1)//there is a solid element

static  TREE_TYPE  tree[ARRAY_SIZE];

int left_child(TREE_TYPE current)
{
	return current * 2;
}

int right_child(TREE_TYPE current)
{
	return current * 2+1;
}

void insert(TREE_TYPE value)
{
	int current; //curent is only int for order
	assert(value != 0);
	//from root 
	current = 1;
	while (tree[current] != 0)
	{
		if (value < tree[current])
		{
			current = left_child(current);
		}
		else
		{
			assert(value != tree[current]);
			current = right_child(current);
		}
		assert(current < TREE_SIZE);
	}
	
	tree[current] = value;
}
/////////////////////////////////////层次遍历/////////////////////////////////

typedef struct QUEUE_NODE
{
	TREE_TYPE value;
	struct QUEUE_NODE* next;
}queue_node;

static  queue_node* front;
static  queue_node* rear;

void breadth(void)
{
	int current; //curent is only int for order
	current = 1;//from root 
	queue_node* first_node;
	first_node = malloc(sizeof(queue_node));
	first_node->value = tree[current];
	first_node->next = NULL;
	front = first_node;
	rear = front;
	queue_node* temp;
	temp = rear;


	while (front != NULL)
	{
		if (tree[current] == 0) { current += 1; }
		printf("pop the frist value:%d\n", front->value);
		temp = front;
		queue_node* new_node;
		new_node = NULL;
		if (tree[right_child(current)] != 0 || tree[left_child(current)] != 0)
		{
			if (tree[left_child(current)] != 0)
			{
				new_node = malloc(sizeof(queue_node));
				new_node->value = tree[left_child(current)];
				new_node->next = NULL;
				rear->next = new_node;
				rear = new_node;
			}
			if (tree[right_child(current)] != 0)
			{
				new_node = malloc(sizeof(queue_node));
				new_node->value = tree[right_child(current)];
				new_node->next = NULL;
				rear->next = new_node;
				rear = new_node;
			}

			front = temp->next;
		}
		else {front = temp->next;}
		free(temp);
		current += 1;

	}
}


/////////////////////////////////////////////////////////////////////////////
int main()
{
	//creat tree:20\12\25\5\16\28\9\17\26\29
	insert(20);
	insert(12);
	insert(25);
	insert(5);
	insert(16);
	insert(28);
	insert(9);
	insert(17);
	insert(26);
	insert(29);
	int i = 1;
	for (int i = 1; i < 20;i++) 
	{
		printf("tree_array[%d]:%d\n",i,tree[i]);
	}
	printf("\n\n");
	breadth();
}