#include <stdio.h>
#include <stdint.h>

// 判断本机是否为小端
int is_little_endian() {
    unsigned int x = 1;
    return *(char*)&x == 1;
}

// 打印字节序表示
void print_bytes(uint32_t val) {
    unsigned char *bytes = (unsigned char*)&val;
    for (int i = 0; i < 4; i++) {
        printf("%02X ", bytes[i]);
    }
    printf("\n");
}

// 大小端转换函数（将大端转小端或反之）
uint32_t swap_endian(uint32_t val) {
    return ((val >> 24) & 0x000000FF) |
           ((val >> 8)  & 0x0000FF00) |
           ((val << 8)  & 0x00FF0000) |
           ((val << 24) & 0xFF000000);
}

int main() {
    uint32_t num = 0x12253647;

    printf("本机字节序：%s端\n", is_little_endian() ? "小" : "大");

    printf("原始值（0x12253647）在本机字节序下的内存布局：\n");
    print_bytes(num);

    uint32_t swapped = swap_endian(num);
    printf("转换后的字节序（即另一端模式）下的内存布局：\n");
    print_bytes(swapped);

    return 0;
}
