#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<stdint.h>



uint32_t create_range_mask(int start, int end) {
    return ((1 << (end - start + 1)) - 1) << start;
}


int main() {
    int start = 2; // 从第2位开始
    int end = 5;   // 到第5位结束
    uint32_t mask = create_range_mask(start, end);
    printf("掩码: 0x%X\n", mask); // 输出掩码
    return 0;
}