#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// 分割字符串函数
vector<string> split(const string& str, char delimiter) {
    vector<string> tokens;
    size_t start = 0, end = 0;
    
    while ((end = str.find(delimiter, start)) != string::npos) {
        tokens.push_back(str.substr(start, end - start));
        start = end + 1;
    }
    tokens.push_back(str.substr(start));
    
    return tokens;
}

// 去除首尾空格函数
string trim(const string& str) {
    size_t first = str.find_first_not_of(' ');
    if (string::npos == first) return "";
    
    size_t last = str.find_last_not_of(' ');
    return str.substr(first, (last - first + 1));
}

int main() {
    cout << "=== C++ string 完整演示 ===" << endl;
    
    // 1. 创建字符串的几种方式
    cout << "\n1. 字符串创建方式:" << endl;
    string str1;                    // 空字符串
    string str2 = "Hello";         // 从C风格字符串初始化
    string str3("World");          // 构造函数初始化
    string str4(5, 'A');           // 5个'A'字符："AAAAA"
    string str5 = str2;            // 拷贝初始化
    
    cout << "str1: '" << str1 << "'" << endl;
    cout << "str2: " << str2 << endl;
    cout << "str3: " << str3 << endl;
    cout << "str4: " << str4 << endl;
    cout << "str5: " << str5 << endl;
    
    // 2. 字符串连接
    cout << "\n2. 字符串连接:" << endl;
    string s1 = "Hello";
    string s2 = "World";
    string s3 = s1 + " " + s2;        // "Hello World"
    s1 += " C++";                     // "Hello C++"
    cout << "s3: " << s3 << endl;
    cout << "s1: " << s1 << endl;
    
    // 3. 访问元素
    cout << "\n3. 访问字符串元素:" << endl;
    string str = "Hello World";
    cout << "原始字符串: " << str << endl;
    cout << "str[0]: " << str[0] << endl;
    cout << "str.at(1): " << str.at(1) << endl;
    
    cout << "遍历字符串: ";
    for (int i = 0; i < str.length(); i++) {
        cout << str[i] << " ";
    }
    cout << endl;
    
    cout << "范围for循环: ";
    for (char c : str) {
        cout << c << " ";
    }
    cout << endl;
    
    // 4. 常用成员函数
    cout << "\n4. 常用成员函数:" << endl;
    cout << "字符串: " << str << endl;
    cout << "长度: " << str.length() << endl;
    cout << "大小: " << str.size() << endl;
    cout << "是否为空: " << (str.empty() ? "是" : "否") << endl;
    
    size_t pos = str.find("World1");
    cout << "查找'World1'位置: " << pos << endl;
    
    string sub = str.substr(6, 5);
    cout << "子字符串(6,5): " << sub << endl;
    
    // 5. 字符串修改
    cout << "\n5. 字符串修改操作:" << endl;
    string text = "Hello1 World";
    cout << "原始: " << text << endl;
    
    text.insert(5, " Beautiful");
    cout << "插入后: " << text << endl;
    
    text.erase(5, 10);
    cout << "删除后: " << text << endl;
    
    text.replace(6, 5, "C++");
    cout << "替换后: " << text << endl;
    
    // 6. 字符串比较
    cout << "\n6. 字符串比较:" << endl;
    string fruit1 = "apple";
    string fruit2 = "banana";
    int result = fruit1.compare(fruit2);
    cout << fruit1 << " 与 " << fruit2 << " 比较结果: " << result << endl;
    cout << fruit1 << " == " << fruit2 << " ? " << (fruit1 == fruit2 ? "是" : "否") << endl;
    
    // 7. 字符串转换
    cout << "\n7. 字符串与数值转换:" << endl;
    string numStr = "123";
    int number = stoi(numStr);
    double pi = stod("3.14159");
    cout << "字符串 '" << numStr << "' 转整数: " << number << endl;
    cout << "字符串 '3.14159' 转浮点数: " << pi << endl;
    cout << "整数 456 转字符串: '" << to_string(456) << "'" << endl;
    cout << "浮点数 2.718 转字符串: '" << to_string(2.718) << "'" << endl;
    
    // 8. 字符串算法操作
    cout << "\n8. 字符串算法操作:" << endl;
    string demo = "Programming in C++ is fun!";
    cout << "原始: " << demo << endl;
    
    transform(demo.begin(), demo.end(), demo.begin(), ::toupper);
    cout << "转大写: " << demo << endl;
    
    transform(demo.begin(), demo.end(), demo.begin(), ::tolower);
    cout << "转小写: " << demo << endl;
    
    reverse(demo.begin(), demo.end());
    cout << "反转: " << demo << endl;
    
    // 恢复原始顺序
    reverse(demo.begin(), demo.end());
    
    // 9. 实用函数演示
    cout << "\n9. 实用函数演示:" << endl;
    
    // 分割字符串
    string toSplit = "apple,banana,orange,grape";
    cout << "要分割的字符串: " << toSplit << endl;
    vector<string> fruits = split(toSplit, ',');
    cout << "分割结果: ";
    for (const auto& fruit : fruits) {
        cout << "'" << fruit << "' ";
    }
    cout << endl;
    
    // 去除空格
    string withSpaces = "    Hello World    ";
    cout << "原始带空格: '" << withSpaces << "'" << endl;
    cout << "去除空格后: '" << trim(withSpaces) << "'" << endl;
    
    // 10. 字符串输入输出
    cout << "\n10. 字符串输入输出演示:" << endl;
    /*
    string name;
    cout << "请输入您的姓名: ";
    getline(cin, name);
    cout << "您好, " << name << "!" << endl;
    */
   cout<<"11.字符串转换为整数"<<endl;
     std::string st = "12345";
    try{
        int num = std::stoi(st);
        std::cout << "转换后的整数: " << num << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cerr << "无效的参数: " << e.what() << std::endl;
    } catch (const std::out_of_range& e) {
        std::cerr << "超出范围: " << e.what() << std::endl;
    }//错误信息输出
    cout << "\n=== 演示结束 ===" << endl;
    
    return 0;
}