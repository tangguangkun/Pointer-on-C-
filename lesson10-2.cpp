#define _CRT_SECURE_NO_WARNINGS 1
//scanf结尾要输入三次ctrl+Z才表示结束，getchar输入一次
#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define    SIZE_MAX    100

//此函数适用于一次性输入一列完整的整数
int* read_num()
{
    int num;
    int temp_num;
    int* array;
    int count;
    if((scanf("%d",&num)) ==1) {
        temp_num = num;
        for (count = 0; temp_num != 0; count++)
        {
            temp_num = (temp_num / 10);//取整
        }//计算num的位数
        //printf("count:%d\n", count);
        array = (int *)malloc((count+1)*sizeof(int));//指针指向分配的内存
        if (array != NULL)
        {
            array[0] = count;
            int exponent = count-1;
            int remainder=num;
            for (int i = 1; i <= count; i++)//限制条件：remainder！=0
            {
                array[i] = remainder/ pow(10, exponent);//取整
                //printf("array[%d] :%d\n",i, array[i]);
                remainder=remainder % (int)pow(10, exponent);//取余
                exponent -= 1;
            }

        }
        for (int i = 0; i <=count; i++)
        {
            
            printf("array[%d] :%d\n", i, array[i]);

        }
        return array;   
    }
}

//此函数使用一个一个输入
int* one_read()
{
    int num;
    int count=0;
    int* array;
    int size = SIZE_MAX;
    array = (int*)malloc((size + 1) * sizeof(int));//最大预置空间
    while (scanf("%d", &num) == 1)
    {
        count += 1;//如果有输入，计数
        
        array[count] = num;
        if (count > size)//只怕超出，不怕少
        {
            size+= SIZE_MAX;
            array=(int*)realloc(array,(size + 1) * sizeof(int));//
            if (array == NULL) { return NULL; }
        }
        
    
    }
    if (count < size)
    {
        array = (int*)realloc(array, (count + 1) * sizeof(int));//
        if (array == NULL) { return NULL; }
    }
    array[0] = count;
    for (int i = 0; i <= count; i++)
    {

        printf("onr_array[%d] :%d\n", i, array[i]);

    }
    return array;
}

int main()
{
  read_num();
  one_read();

}
/*//输出结果
123
array[0] :3
array[1] : 1
array[2] : 2
array[3] : 3
1
2
3
^ Z
^ Z
^ Z
onr_array[0] :3
onr_array[1] : 1
onr_array[2] : 2
onr_array[3] : 3
*/