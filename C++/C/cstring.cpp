#include <iostream>
#include <cstring>
#include <string>

int main() {
    std::cout << "=== C++ 中 cstring 用法完整示例 ===" << std::endl;
    
    // 1. 字符串长度 - strlen()
    std::cout << "\n1. 字符串长度 (strlen):" << std::endl;
    const char* str = "Hello, World!";
    size_t length = strlen(str);
    std::cout << "字符串: \"" << str << "\"" << std::endl;
    std::cout << "长度: " << length << " (不包括'\\0')" << std::endl;

    // 2. 字符串复制 - strcpy() 和 strncpy()
    std::cout << "\n2. 字符串复制 (strcpy/strncpy):" << std::endl;
    char dest1[20];
    char dest2[20];
    const char* src = "Hello C++";
    
    strcpy(dest1, src);
    std::cout << "strcpy 结果: " << dest1 << std::endl;
    
    strncpy(dest2, src, sizeof(dest2) - 2);
    dest2[sizeof(dest2) - 1] = '\0';
    std::cout << "strncpy 结果: " << dest2 << std::endl;

    // 3. 字符串连接 - strcat() 和 strncat()
    std::cout << "\n3. 字符串连接 (strcat/strncat):" << std::endl;
    char text1[50] = "Hello, ";
    char text2[50] = "Hello, ";
    const char* name = "Alice! Welcome to C++ programming!";
    
    strcat(text1, name);
    std::cout << "strcat 结果: " << text1 << std::endl;
    
    strncat(text2, name, sizeof(text2) - strlen(text2) - 1);
    std::cout << "strncat 结果: " << text2 << std::endl;

    // 4. 字符串比较 - strcmp() 和 strncmp()
    std::cout << "\n4. 字符串比较 (strcmp/strncmp):" << std::endl;
    const char* fruit1 = "apple";
    const char* fruit2 = "banana";
    const char* fruit3 = "apple";
    
    int result1 = strcmp(fruit1, fruit2);
    int result2 = strcmp(fruit1, fruit3);
    int result3 = strncmp(fruit1, fruit2, 3);
    
    std::cout << "strcmp(\"" << fruit1 << "\", \"" << fruit2 << "\") = " << result1 << std::endl;
    std::cout << "strcmp(\"" << fruit1 << "\", \"" << fruit3 << "\") = " << result2 << std::endl;
    std::cout << "strncmp(\"" << fruit1 << "\", \"" << fruit2 << "\", 3) = " << result3 << std::endl;

    // 5. 字符串查找 - strchr() 和 strstr()
    std::cout << "\n5. 字符串查找 (strchr/strstr):" << std::endl;
    const char* sentence = "The quick brown fox jumps over the lazy dog";
    
    char* charFound = strchr(sentence, 'b');
    char* strFound = strstr(sentence, "fox");
    
    if (charFound) {
        std::cout << "找到字符 'b' 在: " << charFound << std::endl;
    }
    if (strFound) {
        std::cout << "找到子串 \"fox\" 在: " << strFound << std::endl;
    }

    // 6. 内存操作 - memset() 和 memcpy()
    std::cout << "\n6. 内存操作 (memset/memcpy):" << std::endl;
    char buffer1[100];
    char buffer2[100];
    const char* source = "Memory operations";
    
    memset(buffer1, 'A', 10);
    buffer1[10] = '\0';
    std::cout << "memset 结果: " << buffer1 << std::endl;
    
    memcpy(buffer2, source, strlen(source) + 1);
    std::cout << "memcpy 结果: " << buffer2 << std::endl;

    // 7. 现代C++的std::string替代方案
    std::cout << "\n7. 现代C++ std::string 替代方案:" << std::endl;
    std::string modernStr = "Hello, Modern C++!";
    modernStr += " This is safer.";
    std::cout << "std::string: " << modernStr << std::endl;
    std::cout << "长度: " << modernStr.length() << std::endl;
    std::cout << "比较: " << (modernStr == "Hello, Modern C++! This is safer." ? "相等" : "不相等") << std::endl;

    // 8. 安全注意事项演示
    std::cout << "\n8. 安全注意事项:" << std::endl;
    char smallBuffer[10];
    const char* longString = "This is a very long string that might cause buffer overflow";
    
    // 危险：可能缓冲区溢出
    // strcpy(smallBuffer, longString); // 不要这样做！
    
    // 安全：使用strncpy并手动添加终止符
    strncpy(smallBuffer, longString, sizeof(smallBuffer) - 1);
    smallBuffer[sizeof(smallBuffer) - 1] = '\0';
    std::cout << "安全复制结果: " << smallBuffer << std::endl;

    std::cout << "\n=== 示例结束 ===" << std::endl;
    
    return 0;
}