#define _CRT_SECURE_NO_WARNINGS 1
#include <math.h>
#include <stdio.h>
/*代码注释
1：字符串数组的定义array[]=''。
2:src的长度比要复制的字符数量少时，注意在循环中其索引要随着判断条件（是否到达字符串结尾）而增加
否则数组元素不能被超出空间长度的索引所提取。
3：字符串自带看不见的结束字符NUL，可以通过'\0'来判断是否到达结尾；

*/


/*
void copy_n(char dst[], char src[], int n)
{
	for (int i = 0; i < n; i++)
	{
		if (src[j] != 0)
		{
			printf("the content will be copy:%c\n", src[j]);
			dst[i] = src[j];
			j++;
		}
	}
}
int main()
{
	char dst1[5] = {0};
	char src1[3] = {1,2,3};
	char src2[8] = {1,2,3,4,5,6,7,8};
	int len = sizeof(dst1);
	//printf("%d\n",len);
	copy_n(dst1, src1, len);
	printf("after copying scr111:%s\n", &dst1);
	copy_n(dst1, src2, len);
	printf("after copying scr222:%s\n", &dst1);

}*/




void copy_n(char dst[], const char src[], int n) {
	int j = 0;
	for (int i = 0; i < n; i++) {

		if (src[j] != '\0') {
			printf("the content will be copy:%c\n", src[j]);
			dst[i] = src[j];
			j++;
		}
			//这一步不做任何动作会自动被NUL填充?NUL也是算长度的吗？
			// strlen 来计算字符串的长度时，它返回的是字符串中实际字符的数量，不包括结尾的空字符
			//sizeof 操作符来计算字符串数组的大小时，它返回的是整个数组的字节数，包括结尾的空字符
		
	}
}

int main() {
	char dst1[6] = "";//开辟了6个字节的空间，实际只能存放5个元素，最后一个位置留给结束符
	char src1[] = "123"; // 使用字符串字面量
	char src2[] = "12345678"; // 使用字符串字面量
	int len = sizeof(dst1)-1; //留结束符，否则溢出乱码


	copy_n(dst1, src1, len);
	printf("after copying src1:%s\n", dst1);
	printf("len after copying src1:%d\n", sizeof(dst1));

	copy_n(dst1, src2, len);
	printf("after copying src2:%s\n", dst1);
	printf("len after copying src2:%d\n", sizeof(dst1));

	return 0;
}