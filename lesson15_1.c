#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<stdlib.h>

#define SIZE_MAX 11//NUL*注意要留一个字节给NUL，否则键入不进buffer
int main()
{
	/*
	//逐行复制到标准输出
	char buffer[SIZE_MAX];//char类型一个字符占据一个字节
	while (fgets(buffer, SIZE_MAX, stdin)!=NULL)//
	{
		fputs(buffer, stdout);
		printf("\n");
		//当输入超出buffer字节数，会多次读取直到标准输入流中的数据都被读取结束
	}
	
	while (gets(buffer) != NULL)//只能输入10个字节，否则报错，不会多次调用直到标准输入流数据被读完
	{
		puts(buffer);
		printf("\n");
	}
	*/
	/*
	//逐个复制到标准输出
	fputc(fgetc(stdin),stdout);
	*/

}