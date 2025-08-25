#define _CRT_SECURE_NO_WARNINGS 1
//memchr()返回一个从被查询字符开始得指针
//如果整数数组是全局变量或静态变量，并且没有明确初始化所有元素，那么未初始化的部分会被自动初始化为0。
//如果整数数组是在函数内部定义的，并且没有明确初始化所有元素，那么未初始化的部分会包含任意值（垃圾值）。这些值是内存中随机的、未定义的内容。
//字符串数组内部的字符数量如果小于数组长度，空白的空间会自动填充 空字符（'\0'）。
//strcat只会在第一个\0后拼接字符并替换掉这个空白字符。


#include<stdio.h>
#include<string.h>
#include<stddef.h>
//这个函数可以处理字符串中间含有结束符，并且可以忽略结束符，最终计算非空白字符的数量
size_t my_strlen(char * string, size_t length)
{
	size_t count = 0;
	char* p = &string[length - 1];
	for (int i = 0; p >=&string[0]; i++)//遍历整个数组空间
	{
		printf("p的指向：%c\n", *p);
		if (*p != '\0')
		{
			count++;
		}
		*p--;

	}
	return count;

}
//这个函数只能处理结束符在结尾的情况
size_t my_len(char* string, size_t length)
{

	register size_t count;
	for (count= 0; count<length; count+=1)//遍历整个数组空间
	{
		if (*string++ == '\0')
		{
			break;
		}

	}

	return count;

}

int main()
{
	char message[100] = "hello\0\0\0,what's your name?";//目前有23个
	char name[50];
	char* p;

	//gets(name);
	//strncat(message,name,50);//通过strn函数在内部加入一个不可打印的NUL字符，目前有24个+输入字符数量
	size_t len = 0;
	len = my_strlen(message, sizeof(message));
	printf("字符串所含字符数量：%zu", len);
	len = my_len(message, sizeof(message));
	printf("字符串所含字符数量：%zu", len);

	/*//练习memset
	p = memset(message, '2', sizeof(message)/ sizeof(message[0]));
	printf("this is :%s", p);
	printf("this is :%c", *++p);
	*/

	/*//练习memchr函数
	p=memchr(message, '\0', sizeof(message));
	printf("this is :%s", p);
	printf("this is :%c", *++p);
	*/


	//练习字符串拼接
	//len=strcspn(message1, "tgk ,");
	//strcat(message, "tgk ");
	//strcat(message, "how are you?");
	//printf("%d", len);

	/*//练习字符查找
	char sep[100] = " ";
	char* tok;
	int len;
	for (tok = strtok(message, sep) ; tok != NULL; tok = strtok(NULL, sep))
	{
		printf("location:%s\n", tok);
	}
	*/

}