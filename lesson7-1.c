#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<string.h>
/// 1.在C语言中，一个函数在每次调用时只能执行一次 return 语句来返回值。
/// return 语句的作用是结束函数的执行，并将控制权返回给调用它的函数,同时可以返回一个值（如果函数有返回值的话）。
/// 一旦执行了 return 语句，函数就会立即退出，不会继续执行后续的代码。
///2.gets()的用法，被幅值变量直接写到括号里
///3.数组定义一定要分配空间！！！
/// 4.printf 的第一个参数是一个字符串，它可以是一个普通的字符串“”，也可以是一个包含格式说明符的格式化字符串“%d”。

int ascii_to_integer(char *string)
{
	
	int integer=0;
	while(*string !='\0')
	{
		if (*string >= '0' && *string <= '9')
		{
			integer *= 10;
			integer += *string-'0';
			
			//printf("this is integer:%c\n", *string);
			///putchar(*string + (*string) * 10);
		}
		*string++;
	}
	printf("this is integer:%d\n", integer);
	
}


int main()
{
	/*

	int a[5] = {1,2,3,4,5};
	int* b;
	printf("look at a[0] address:%p\n", (void*)&a[0]);
	printf("look at a:%d\n",*a);
	//printf("look at b:%d\n", *b);
	*/
    printf("please input string:\n");
	char string[100];
	gets(string);
	ascii_to_integer(string);
}
