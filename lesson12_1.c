#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
//scanf第二个参数的取地址符别忘记！！！

////////////////////////////////////////////////////start//////////////////////////////////////
//// 全局数组，自动初始化为 0
int array[100];

//创建结构体
struct NODE;//不完整声明
typedef struct
{
	struct NODE *link;//要加struct声明变量类型！！！
	int value;
}NODE;

//创建一个单向链表
struct NODE* creat_node(int* array)
{
	NODE* pointer;//指向结构体的指针
	int length = 0;
	while (*array++ != 0)//对数组进行长度计数
	{
		length += 1;
	}//循环结束后指针指向第一个零
	printf("length:%d\n", length);
	NODE* node = (NODE*)malloc(length * sizeof(NODE));//根据数组长度分配结构体数组空间
	if (node == NULL) {
		printf("Memory allocation failed\n");
		return 1;
	}
	NODE* head = node;//memory头节点
	
	//循环链表，并把数组中值按数组填写顺序填进去
	array -= (length + 1);
	for (int i = 0; i < length; i++)
	{
		node[i].value = array[i];
		//printf("array[%d].value:%d\n", i, array[i]);
		//printf("node[%d].value:%d\n", i, node[i].value);
		if (i != (length - 1))
		{
			node[i].link = &node[i + 1];
		}
		else
		{
			node[i].link = NULL;
		}
	}
	return head;//返回指针返回的是它的地址，所以作为参数的时候要解引用
}
int count_node(NODE *pointer )//形参是指向第一个节点的指针

{
	int count = 0;
	while (pointer !=NULL)
	{
		count += 1;
		printf("pointer.value:%d\n", pointer->value);
		pointer = pointer->link;
	}
	printf("count:%d\n",count);
	return count;
}

int main()
{
	///////////////////////////////数组构建成功////////////////////
	
	int i = 0;
	int num=0;
	while(scanf("%d", &num) == 1)
	{
		printf("input:%d\n", num);
		array[i] = num;
		i++;
	}
	for (int i = 0; array[i] != 0; i++)
	{
		printf("array[%d]:%d\n", i, array[i]);
	}
	//////////////////////////////链表构建成功/////////////////////
	//creat_node(array);
	/////////////////////////////节点计算正确//////////////////////
	count_node(creat_node(array));

}