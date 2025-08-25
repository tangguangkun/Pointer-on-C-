#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<string.h>

char* my_strcpy_end(char* string1, char* string2)
{
	/*
	size_t length = 0;
	for (int i = 0; *string1 != '\0'; i++)
	{
		length += 1;
	}*/
	/*
	while(*string1 != '\0')
	{
		*string2++ = *string1++;
	}
	*string2 = *string1;
	return string1;
	*/
	while ((*string2++ = *string1++) != '\0');
	;
	//在表达式 while ((*string2++ = *string1++) != '\0'); 中
	//判断的是 赋值操作之后、指针移动之前 的字符是否是空字符 '\0'。
	//所以返回值要左移一位
	printf("%c\n",*(string1-2));
	return string1 - 1;
}

int main()
{
	//构造两个字符串数组
	char message1[100] = "qwertyuiop";
	char message2[100]="asdfghjklz";
	printf("%p\n", my_strcpy_end(message1, message2)); 
	printf("%s\n",message1);
	printf("%s\n", message2);


}