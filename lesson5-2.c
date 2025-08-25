#define _CRT_SECURE_NO_WARNINGS 1

//pow函数求任意次方，1<<(32 - i)是等价的
//变量需要赋初始值开辟内存
//输入2，输出正确，输入25，输出是负的
//如果 value 是 int 类型（有符号整型），右移操作会保留符号位。如果最高位是 1，右移后会填充 1，导致负数。
//如果 value 是 unsigned int 类型（无符号整型），右移操作会填充 0，不会出现符号扩展问题。


#include<stdio.h>;
#include<stdint.h>;
#include<math.h>;

unsigned int reverse_bit(unsigned int value)
{
	//实现32位值二进制顺序调换，例如 2（00000000 00000000 00000000 00000010）调换后 1073741824（01000000 00000000 00000000 00000000）
	uint64_t sum = 0;
	
	for (uint32_t i = 1; i <= 32; i++)
	{
		printf("末尾位：%d\n", (value & 1));
		sum += (value & 1) * pow(2, (32 - i));// 和32位字面值1按位与操作，末尾位乘以权重2^(32-i),对每次权重值求和
		printf("求和：%d\n", sum);
		value = value >> 1;
	}
	return sum;
}
int main()
{
	uint32_t num=0,reverse_num=0;
	scanf("%d", &num);
	reverse_num=reverse_bit(num);
	printf("this is reverse number:%d\n", reverse_num);
	
}