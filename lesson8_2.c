#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
void matrix_multiply(int* m1,int* m2, int* r, int x, int y, int z)//参数传入m1的行首地址，m2的行首地址，r矩阵的行首地址
{
	int j = 0;
	for (int i = 0;i<(x*y); i+=2)
	{
		for (int k = 0;k<z; k++)
		{
			
				r[j]=m1[i]*m2[k]+m1[i+1] * m2[k +z];
				printf("r[%d]:\n%d\n", j, r[j]);
				j++;
			

		}
	}

}

int main()
{
	int m1[3][2] = {
		{2,-6},
		{3,5},
		{1,-1}
	};
	int m2[2][4] = {
		{ 4,-2,-4,-5},
		{-7,-3,6,7}
	};
	int r[3][4];
	int x = 3, y = 2, z = 4;
	matrix_multiply(m1, m2, r, x, y, z);
	//printf("this is matrix r:%d", r);
}