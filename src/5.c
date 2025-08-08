#include"test.h"
#include"vector3f.h"

typedef struct {
    vector3f dot;
    vector3f dir;
}line;

typedef struct {
    vector3f dot;
    vector3f dir;
}plane;

int main() {
    vector3f b = {1.0f, 1.0f, 0.0f};
    line ac1 = {{1.0f, 0.0f, 1.0f}, {-1.0f, 1.0f, -1.0f}};
    line cf = {{0.0f, 1.0f, 1.0f}, {1.0f, -0.5f, 0.0f}};
    plane aec1 = {{1.0f, 0.0f, 1.0f}, {1.0f, 2.0f, 1.0f}};
    float ans1= vector_length(vector_cross(ac1.dir,vector_sub(b, ac1.dot)))/vector_length(ac1.dir);
    printf("第一题答案: %.10f\n", ans1);


    float ans2 = vector_dot(aec1.dir,vector_sub(cf.dot, aec1.dot))/vector_length(aec1.dir);
    printf("第二题答案: %.10f\n", ans2);


    return 0;
}