#include<iostream>
using namespace std;


//运算符，ASCLL码用来简化
void reverseStringPtr(char *str) {
    if (str == NULL) return;
    
    char *start = str;          // 指向字符串开头
    char *end = str;            // 先找到字符串结尾
    
    // 移动end指针到字符串末尾
    while (*end != '\0') {
        end++;
    }
    end--;  // 回退到最后一个有效字符（跳过\0）
    
    // 双指针交换
    while (start < end) {
        // 交换两个指针指向的字符
        char temp = *start;
        *start = *end;
        *end = temp;
        
        // 移动指针
        start++;
        end--;
    }
}

int main(){
    char a[]="abc";
    cout<<a<<endl;
    cout<<a[2]<<endl;
    char b=a+a;
    cout<<b<<endl;
    

// 使用指针的字符串长度函数
int stringLengthPtr(char *str) {
    char *ptr = str;
    while (*ptr != '\0') {
        ptr++;
    }
    return ptr - str;
}

// 使用指针的字符串复制函数
void stringCopyPtr(char *dest, char *src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    //结束时EOF
}


    char text[] = "Pointer Version";
    char copy[50];
    
    printf("Original: %s\n", text);
    printf("Length: %d\n", stringLengthPtr(text));
    
    stringCopyPtr(copy, text);
    printf("Copy: %s\n", copy);
    
    return 0;

}//char字符串不能return，也不能输入