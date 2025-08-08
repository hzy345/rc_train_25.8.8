#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>

int main() {
    uint32_t result = 0;
    int numbers[32];// 用于存储随机生成的32个整数  
    srand((unsigned int)time(NULL));// 初始化随机数种子（基于当前时间）
    for (int i = 0; i < 32; i++) {// 随机生成32个[0, 100]的整数
        numbers[i] = rand() % 101; 
        printf("numbers[%d] = %d\n", i + 1, numbers[i]);
        if (numbers[i] > 50) {
            result |= (1U << i);//U: 使用无符号整数类型，确保位操作正确
        }
    }
    //十六进制
    printf("\nResult (hex): 0x%08X\n", result);
    // 十进制
    printf("Result (Oct): %d\n", result);
    // 二进制(小端序)
    printf("Result (bin): ");
    for (int i = 31; i >= 0; i--) {
        printf("%d", (result >> i) & 1);
    }
    printf("\n");

    return 0;
}
