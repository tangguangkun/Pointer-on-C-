#define _CRT_SECURE_NO_WARNINGS 1
//转移表习题
//
#include<stdio.h>
#include"ctype.h"

int is_not_print(int ch)
{
	return !isprint;
}
int (*search_func[])(int ch)=
{
	iscntrl, isspace,isdigit, islower, isupper,ispunct, is_not_print
};


void search_ch()
{
	int result=0;
	int find[] = {0,0,0,0,0,0,0};
	int order = 0;
	int ch;
	while ((ch=getchar())!=EOF)//scanf("%c", &ch)==1
	{
		printf("ch:%d\n",ch);
		for (int i = 0; i < 7; i++)
		{
			result = search_func[i](ch);
			printf("when turn to %d the result:%d\n", i,result);
			if (result > 0) 
			{
				find[i] += 1;
				break;//每有一次识别到就停止识别
				printf("****find[%d] sum:%d****\n", i, find[i]);
			}
		}
		printf("\n\n");
		printf("find [0]:%d\n", find[0]);
		printf("find [1]:%d\n", find[1]);
		printf("find [2]:%d\n", find[2]);
		printf("find [3]:%d\n", find[3]);
		printf("find [4]:%d\n", find[4]);
		printf("find [5]:%d\n", find[5]);
		printf("find [6]:%d\n", find[6]);
		printf("\n\n");

		
	}
	printf("find [0]:%d\n", find[0]);
	printf("find [1]:%d\n", find[1]);
	printf("find [2]:%d\n", find[2]);
	printf("find [3]:%d\n", find[3]);
	printf("find [4]:%d\n", find[4]);
	printf("find [5]:%d\n", find[5]);
	printf("find [6]:%d\n", find[6]);


	/*
	//////////////计算百分比////////////////
	int sum = 0;
	for (int n = 0; n < 7; n++)
	{sum += find[n];}
	printf("iscntrl%:%.2f\n", find[0] / sum);
	printf("isspace%:%.2f\n", find[1] / sum);
	printf("isdigit%:%.2f\n", find[2] / sum);
	printf("islower%:%.2f\n", find[3] / sum);
	printf("isupper%:%.2f\n", find[4] / sum);
	printf("ispunct%:%.2f\n", find[5] / sum);
	printf("isprint%:%.2f\n", find[6] / sum);
	*/

}
int main()
{
	search_ch();
}