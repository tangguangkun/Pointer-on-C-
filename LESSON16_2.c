#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<math.h>


//频率测试函数
void freq(void)
{
	int random;
	int m=0,n = 0;
	for (int i = 0; i < 10000; i++)
	{
		random = (int)rand() % 2;
		if (random == 0) { m++; }
		else { n++; }

	}
	printf("The freqent after preforming 10000 times: \n【0】：%d\n【1】：%d\n  ", m, n);

}
void freq_3_10(void)//0-7加3
{
	int random=0;
	int array[8] = { 0 };
	for (int i = 0; i < 10000; i++)
	{
		random = (int)rand() % 8+3;
		array[random - 3] += 1;
	}
	for (int j = 3; j < 11; j++)
	{
		printf("【%d】:%d\n",j,array[j-3]);
	}

}
//周期性频率测试
void period(void)
{
	int random1=0,random2=0;
	int array[2][2] = {0};
	for (int i = 0; i < 50000; i++)
	{
		random2 = random1;
		random1 = (int)rand() % 2;
		array[random1][random2] += 1;
	}
	printf("The freqent&period after preforming 10000 times: \n ");
	printf("array[0][0]=%d\n array[0][1]=%d\n array[1][0]=%d\n array[1][1]=%d\n", array[0][0], array[0][1], array[1][0],array[1][1]);
	
}
void period_3_10(void)//0-7加3
{
	int random1 = 0, random2 = 0;
	int array[8][8] = {0};
	for (int i = 0; i < 50000; i++)
	{
		random2 = random1;
		random1 = (int)rand() % 8 + 3;//3-10的随机数
		array[random1-3][random2-3] += 1;
	}
	for (int j = 0; j < 8; j++)
	{
		for (int m = 0; m < 8; m++)
		{
			printf("array【%d】【%d】:%d\n", j,m, array[j][m]);
		}
	}
}
int main()
{
	freq();
	period();
	freq_3_10();
	period_3_10();
}
/*答案中用到此方法
int main(int ac,char**av)
if (ac > 1)
{
	srand(atoi(av[1]));
}*/