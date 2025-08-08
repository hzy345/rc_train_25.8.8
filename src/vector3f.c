#include <stdio.h>
#include <math.h>
#include "vector3f.h"

// 向量加法
vector3f vector_add(vector3f a, vector3f b) {
    vector3f result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}

// 向量减法
vector3f vector_sub(vector3f a, vector3f b) {
    vector3f result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}

// 向量点乘（内积）
float vector_dot(vector3f a, vector3f b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// 向量模长
float vector_length(vector3f v) {
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// 向量单位化
vector3f vector_normalize(vector3f v) {
    float length = vector_length(v);
    vector3f result = {0.0f, 0.0f, 0.0f};
    if (length != 0.0f) {
        result.x = v.x / length;
        result.y = v.y / length;
        result.z = v.z / length;
    }
    return result;
}

// 向量叉乘（外积）
vector3f vector_cross(vector3f a, vector3f b) {
    vector3f result;
    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;
    return result;
}

// 打印向量
void vector_print(vector3f v) {
    printf("vector3f(%.3f, %.3f, %.3f)\n", v.x, v.y, v.z);
}
