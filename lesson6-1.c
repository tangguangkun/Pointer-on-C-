#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<string.h> 
#include<stdint.h>
//使用数组方法
/*
void reverse_string(char *string)
{
	char reverse_str[100] = "";
	
	for (int32_t len = (int32_t)strlen(string); len>0;len--)
	{
		reverse_str[len] = '\0';
		if (*string != '\0')
		{
			reverse_str[len - 1] = *string++;
			printf("conment:%c\n", reverse_str[len-1]);
		}
	}
	
	
}
*/

void reverse_string(char* string)
{
	char *reverse_str=string;
	//int32_t len = (int32_t)strlen(string);//使用循环而不是用求长度再索引的方式是由于这样效率低，strlen函数本身还是一个遍历元素的循环
	for (*reverse_str = string; *reverse_str != '\0'; reverse_str++)
		;
	*reverse_str--;

	while (string < reverse_str)
	{
			char a;
			a = *string;
			*string++ = *reverse_str;
			*reverse_str-- = a;
			printf("coment:%c\n", *reverse_str);
	}
}
int main()
{	
	char string[10];
	printf("please input string array: ");
	gets(string);
	reverse_string(string);//

}