#define _CRT_SECURE_NO_WARNINGS 1

//getchar在读取结束或者失败的时候，会返回EOF。
//注意：EOF意思是end of file, 本质上是 - 1.
//getchar先读取一个字符放到ch里面去，如果这个字符不等于EOF，就进入循环，打印这个字符。当getchar读到文件末尾或者结束时，它会返回一个EOF，此时结束循环。
//注意： printf("%c", ch) 与  putchar(ch)  输出结果一样
//tolower函数，能够将大写字母修改成小写字母，其他字母不修改返回

#include <stdio.h>
#include <ctype.h>

int main()
{
	char ch;
	
	printf("请输入你字符：");
	
	if ((ch = getchar()) != EOF)
	{
		printf("ch: %c\n", ch);
		putchar(tolower(ch));
	}
}