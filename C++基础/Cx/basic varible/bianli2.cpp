#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::string str = "Hello";
    
    // 1. 值拷贝（不影响原数据）
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // 2. 引用（可以修改原数据）
    for (int &num : numbers) {
        num *= 2;  // 修改原数据
    }
    
    // 3. const引用（只读，避免拷贝开销）
    for (const int &num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // 4. 字符串遍历
    for (char c : str) {
        std::cout << c << " ";
    }
    std::cout << std::endl;
    
    // 5. 使用auto自动类型推断
    for (auto &num : numbers) {
        num += 1;
    }
    
    for (const auto &num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}