#include <stdlib.h> // 使用 malloc 必须包含这个头文件

int main() {
    // 申请可以存放 100 个 int 的内存空间
    int *arr = (int *)malloc(100 * sizeof(int));//100可以是未知数

    // 非常重要：检查是否申请成功
    if (arr == NULL) {
        printf("内存申请失败！\n");
        return -1;
    }

    // 现在可以像普通数组一样使用这块内存
    for (int i = 0; i < 100; i++) {
        arr[i] = i;
    }

    // ... 使用这块内存 ...

    // 使用完毕后，必须手动释放内存！
    free(arr);

    return 0;
}