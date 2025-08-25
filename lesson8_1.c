#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

float single_tax(float income)
{
    float income_array[6] = { 0,23350,56550,117950,256500};
    income_array[5] = income;
    float sum_array[] = {0,3502.5,12798.5,31832.5,81710.5};
    float tax_percent[] = { 0.15,0.28,0.31,0.36,0.396 };
    
    int index = 0;
    //先找到income所在的区间
    for (int i = 0; income > income_array[i]; i++)
    {
        index = i;//对应的索引
    }
    return sum_array[index] + (income - income_array[index]) * tax_percent[index];

}


int main()
{
    float income = 0;
    printf("please input your income: \n");
    scanf("%f",&income);
    printf("this is your tax:%.2f\n", single_tax(income));
}






///指针数组的应用

/*
int main() {
    char* keyword[] = { "do", "for"，NULL };//加空指针作为停止标志
    char** kp = keyword;

    // 访问每个字符串的其中一个字符
    printf("First keyword, first character: %c\n", kp[0][0]); // 输出 "d"
    printf("First keyword, second character: %c\n", kp[0][1]); // 输出 "o"
    printf("Second keyword, first character: %c\n", kp[1][0]); // 输出 "f"
    printf("Second keyword, second character: %c\n", kp[1][1]); // 输出 "o"

    return 0;
}*/
