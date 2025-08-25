#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//浮点数转换法使得每个数出现的概率大致一样
//整数拒绝采样法
#define MAX_OK_RAND (int)(((long)RAND_MAX+1)/6)*6-1)

int uniform_random(void) {
    static int flag = 0;
    int value;
    if (!flag)
    {
        flag = 1; 
       srand((unsigned int)time(NULL));
    }
    do{
        value = rand();
    } while (value > MAX_OK_RAND);//// 拒绝超出均匀范围的随机数

    return value % 6 +1;
}

 
int main()
{
    int point;
        point = uniform_random();
        printf("the point is %d!\n",point);


}