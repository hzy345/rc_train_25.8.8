#include"test.h"


void _1_(float a, float b, char* buffer) {
    memcpy(buffer, &a, 4);
    memcpy(buffer + 4, &b, 4);
}

void _2_(float a, float b, char* buffer) {
    float* f_ptr = (float*)buffer;  
    f_ptr[0] = a;
    f_ptr[1] = b;
}


void _3_(float a, float b, char* buffer) {
    uint32_t* a_ptr = (uint32_t*)&a;
    uint32_t* b_ptr = (uint32_t*)&b;
    for (int i = 0; i < 4; ++i) {
        buffer[i] = (*a_ptr >> (i * 8)) & 0xFF;
        buffer[i + 4] = (*b_ptr >> (i * 8)) & 0xFF;
    }
}

void extract_float(const char* buffer, float* a, float* b) {
    memcpy(a, buffer, 4);
    memcpy(b, buffer + 4, 4);
}

void print_result(float a_orig, float b_orig, char* buffer) {
    float a0, b0;
    extract_float(buffer, &a0, &b0);
    printf("Original A: %.10f, Produced A: %.10f, Diff: %.10e\n", a_orig, a0, fabsf(a_orig - a0));
    printf("Original B: %.10f, Produced B: %.10f, Diff: %.10e\n", b_orig, b0, fabsf(b_orig - b0));
    for(int t=0;t<8;t++){printf("Buffer[t]: %02x  ", buffer[t] & 0xFF);}
    printf("\n");
}

int main() {
    float a = 3.1415926f;
    float b = 1.4142135f;
    char buffer[8]={0};

    _1_(a, b, buffer);
    print_result(a, b, buffer);

    _2_(a, b, buffer);
    print_result(a, b, buffer);

    _3_(a, b, buffer);
    print_result(a, b, buffer);

    return 0;
}