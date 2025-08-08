#ifndef VECTOR3F_H
#define VECTOR3F_H

// 定义三维向量结构体
typedef struct {
    float x;
    float y;
    float z;
} vector3f;

// 向量加法：result = a + b
vector3f vector_add(vector3f a, vector3f b);

// 向量减法：result = a - b
vector3f vector_sub(vector3f a, vector3f b);

// 向量点乘：result = a · b（返回float）
float vector_dot(vector3f a, vector3f b);

// 向量模长：result = |v|
float vector_length(vector3f v);

// 向量单位化：result = v / |v|，返回单位向量
vector3f vector_normalize(vector3f v);

// 向量叉乘：result = a × b
vector3f vector_cross(vector3f a, vector3f b);

// 打印向量（调试用）
void vector_print(vector3f v);

#endif // VECTOR3F_H
