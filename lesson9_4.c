#define _CRT_SECURE_NO_WARNINGS 1
//1.当形参为数组或指针先进行空指针判断
// 2.
//不能用指针指向目标数组然后将已知数组赋值给指针，会改变已知数组的值【p=&dest[j];*p--=src[i]】
//可以将指针声明成为常量指针，只能修改指向地址中的值，不能修改它的指向。【char*const p;p=&dest[j];*p--=src[i]】
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<math.h>

void dollars(char* dest,char const *src)
{
	
	int length = 0,index=0;
	char* p=src ;
	length=(int)strlen(src);//不含结束符
	index = length;
	int remainder = 0;
	int quotient = 0;

    if (src == NULL || dest == NULL) {
        return; // 如果任一指针为 NULL，直接返回
    }
		if(*src == '\0')
		{
			printf("$0.00\n");
		}
		else if (length == 1)
		{
			printf("$0.0%c\n",src[0]);
		}
		else if (length==2)
		{
			dest[0] = '$';
			dest[1] = '0';
			dest[2] = '.';
			dest[3] = src[0];
			dest[4] = src[1];
			dest[5] = '\0';
			printf("$0.%c", dest[3]);
			printf("%c", dest[4]);
		}	
		
		//run successful!
		
		else
		{
			dest[0] = '$';
			remainder = (length - 2) % 3;
			//printf("%d\n", remainder);
			quotient = (length - 2) / 3;
			//printf("%d\n", quotient);
			length += 2;//the point and the $
			if (remainder != 0)
			{
				length += quotient;
			}
			else
			{
				length += (quotient - 1);
			}
			dest[length] = '\0';
			//printf("%d\n", length);


			//处理小数
			dest[length - 3] = '.';
			//printf("%c", dest[length - 3]);
			dest[length - 2] = src[index - 2];
			//printf("%c", dest[length - 2]);
			dest[length - 1] = src[index - 1];
			//printf("%c", dest[length - 1]);
			while (quotient != 0)
			{

				for (int i = 0; i < 3; i++)
				{
					
					length -= 1;
					dest[length - 3] = src[index - 3];//从倒数第三位开始幅值
					index -= 1;
				}
				quotient -= 1;
				if((quotient != 0) || remainder != 0)
				{ 
				dest[length - 4] = ',';//每三位数前加一个逗号
				length -= 1;
				}

			}

			//剩下前三位没处理	
			if (remainder != 0)
			{
				while (remainder != 0)
				{
					dest[remainder] = src[remainder - 1];
					//printf("\nsrc[remainder - 1]:%c", src[remainder - 1]);
					//printf("\ndest[remainder - 1]%c", dest[remainder]);
					remainder -= 1;

				}
			}
			
			else
			{
				int front = 3;
				while  (front != 0)
				{
					dest[front] = src[front - 1];
					front -= 1;

				}
			}
			for (int i = 0; i < 50; i++)
			{
				printf("desr:%c\n",dest[i]);
			}
		}	

}
int main()
{
	char dest[1000]="";
	char money[100]="";
	gets(money);
	dollars(dest, money);
}