#define _CRT_SECURE_NO_WARNINGS 1
#include <math.h>
#include <stdio.h>

#define NULL 0


void copy_n(char dst[], char src[], int n) 
{
	for (int i = 0; i < n; i++)
	{
		if (src[i] != NULL)
		{
			printf("the content will be copy:%c", src[i]);
			dst[i] = src[i];

		}
		else
		{
			dst[i] = NULL;
		}
		
	}
}
int main()
{
	char dst1[5] = {0};
	char src1[3] = { 1,2,3 };
	char src2[8] = {1,2,3,4,5,6,7,8};
	int len = sizeof(dst1);
	copy_n(dst1, src1,len);
	printf("this is dst after copying scr1:%s",&dst1);
	copy_n(dst1, src2, len);
	printf("this is dst after copying scr2:%s", &dst1);

}