#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
//strstok()函数的形参必须是数组不能是指向数组首地址的指针


//此函数针对无论是否有分隔符适用，甚至可以检测某个单词中是否有the这三个字母，但有些情况不需要提取单词内部的the字符
size_t the_count(char *string)
{
	size_t num=0;
	while (*string != '\0')
	{
		if (*string == 't')
		{
			printf("%c", *string);
			if (*(string + 1) == 'h')
			{
				printf("%c", *(string + 1));
				if(*(string+2)=='e')
				{
					printf("%c\n", *(string + 2));
					num += 1;
				}
			}
		}
		*string++;
	}

	return num;
}

size_t word_the_count(char* string)
{
	char cpy_string[100] = "";
	int i = 0;

	// 复制字符串到 cpy_string，确保不会超出数组大小
	while (*string != '\0' && i < sizeof(cpy_string) - 1) {
		cpy_string[i++] = *string++;
	}
	cpy_string[i] = '\0'; // 确保字符串以 '\0' 结尾

	size_t num = 0;
	char* p;
	char sep[] = " \n\r\f\v\t";
	for(p = strtok(cpy_string, sep); p != NULL; p = strtok(NULL, sep))
	{
		//printf("%s\n",p);//*p point to the coment before the label.
		//printf("%c\n", *(p-1));
		if (strcmp(p, "the") == 0)
		{
			num += 1;
		}
		/*
		if (*p== 'e')
		{
			printf("%c\n", *p);
			if (*(p-1) == 'h')
			{
				printf("%c\n", *(p-1));
				if (*(p -2) == 't')
				{
					printf("%c\n", *(p-2));
					num+=1;
				}
			}
		}*/

	}
	return num;
}

int main()
{
	size_t count = 0;
	char message[100] = "";
	gets(message);
	//count=the_count(message);
	//printf("%zu\n", count);
	count = word_the_count(message);
	printf("%zu\n", count);
}