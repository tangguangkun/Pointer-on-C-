#define _CRT_SECURE_NO_WARNINGS 1
//指针形参可以改变调用参数的指向么-----


#include<stdio.h>
#include "singly_linked_list_node.h"
#include<assert.h>

#define TRUE 1;
#define FALSE 0;

//不完整声明结构体
struct NODE;
//rootp->head->node[0]
//rootp=head=current

//适用于已知要删除的节点（而且这个节点是链表内部的）
int sll_remove(struct NODE** rootp, NODE* node)//
{
	register NODE* current;//current=rootp->node1
	assert(node != NULL);
	NODE* p=NULL;
	current = rootp;//current==head
	printf("current:%d\n", current);
	while (current != NULL )
	{
		printf("current.value:%d\n", current->value);
		if (current == node)
		{
			printf("Removed");
			rootp = current->link;
			free(current);
			///////////遍历链表//////
			p = rootp;
			printf("p->value:%d\n", p->value);
			while ((p->link) != NULL) 
			{
				printf("p->value:%d\n", p->value);
				p = p->link;
			}

			return TRUE;
		}
		else
		{
			printf("Not find,go on!\n");
			current = *rootp;
			printf("current->value:%d\n", current->value);
		}
		printf("Continue!\n");
	}

}

/// 当生成一个链表后，删除一个节点，由于它含有从外部获取的目标值（int型）
int input_remove(struct NODE** rootp, int* target)//
{
	/*
	//rootp--node[0]address,*rootp--node[1]address
	printf("rootp:%d\n",rootp);
	printf("*rootp:%d\n", *rootp);
	//printf("**rootp: %p\n", (*rootp)->link);
	//printf("*rootp:%d\n", rootp->value);
	
	//current--node[0]address
	NODE* current =rootp;//current作为根指针，指向头节点
	printf("current:%d\n", current);
	printf("*current:%d\n", *current);
	
	while (current->link != NULL)
	{
		printf("now is value:%d\n", current->value);
		current = current->link;
	}
	//NODE* current = rootp;//current作为头节点，link指向第二节点
	// 
	
	NODE* previous = NULL;
	//printf("&rootp:%d\n", &rootp);
	//printf("rootp:%d\n", rootp);
	//printf("*rootp:%d\n", *rootp);

	//printf("&current :%d\n", &current);
	//printf("current :%d\n", current);
	//printf("*current :%d\n", *current);

	//printf("current-value:%d\n", current->value);
	//printf("node->value:%d\n", node->value);
	printf("\n\n");
	int i = 0;
	//current = current->link;
	while (current->link != NULL )
	{
		printf("now is value:%d\n", current->value);
		printf("turn number:%d\n",i);
		if (current->value == node->value)
		{
			printf("this will remove:%d\n", current->value);
			if(previous==NULL)
			{
				printf("this is head node!");
			node_target = current->link;
			}
			else { previous = current->link; }
			return TRUE;
		}
		previous = current;
		current = current->link;
		i += 1;
		//printf("now turn is current->value:%d\n", current->value);

	}*/
	/*
	if (current->link == NULL)
	{
		if(current->value = node->value)
		{
			printf("this will remove:%d\n", current->value);
			previous->link=NULL;
			
			return TRUE;
		}
		else
		{return FALSE;}
		
	}*/
	
	
}

int main()
{
	// 创建一个简单的链表
	NODE node1, node2, node3;
	node1.value = 1;
	node1.link = &node2;

	node2.value = 2;
	node2.link = &node3;

	node3.value = 3;
	node3.link = NULL;

	NODE* head = &node1;//根指针
	printf("head:%d\n", head);
	////////////////////////从现有链表移除目标节点////////////////////
	sll_remove(head, &node1);

	while (head != NULL)
	{
		printf("%d\n", head->value);
		head = head->link;
	}

	//////////////////////////////标准输入////////////////
	 int value;
	// scanf("input target:%d", &value);
	//移除目标节点
	//sll_remove(&head, value);


	//轮询链表
	/*
	printf("\n\n");
		while (node_target->link != NULL)
		{
			printf("new_node_target.value:%d\n", node_target->value);
			node_target = node_target->link;
		}
		if (node_target->link == NULL)
		{
			printf("new_node_target.value:%d\n", node_target->value);
		}
	
	*/
}