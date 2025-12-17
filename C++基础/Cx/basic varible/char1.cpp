#include <stdio.h>
#include <stdlib.h>

// 提取子字符串（动态分配内存）
char* substringPtr(char *str, int start, int length) {
    // 分配内存给子字符串
    char *sub = malloc(length + 1);  // +1 给结束符\0
    if (sub == NULL) return NULL;
    
    char *src = str + start;  // 指向子字符串开始位置
    char *dest = sub;         // 指向目标位置
    
    for (int i = 0; i < length && *src != '\0'; i++) {
        *dest++ = *src++;
    }
    *dest = '\0';  // 添加结束符
    
    return sub;
}

int main() {
    char text[] = "Hello World Programming";
    
    char *sub1 = substringPtr(text, 6, 5);  // "World"
    char *sub2 = substringPtr(text, 0, 5);  // "Hello"
    char *sub3 = substringPtr(text, 12, 11); // "Programming"
    
    printf("Original: %s\n", text);
    printf("Substring 1: %s\n", sub1);
    printf("Substring 2: %s\n", sub2);
    printf("Substring 3: %s\n", sub3);
    
    // 记得释放内存！
    free(sub1);
    free(sub2);
    free(sub3);
    
    return 0;
}