#include <iostream>     // 引入输入输出流库，用于 std::cout 和 std::cin
#include <string>       // 引入字符串库，用于 std::string
#include <ctime>        // 引入时间库，用于获取当前时间
#include <stdlib.h>
int main() {
    std::string name;   // 定义一个字符串变量，用于存储用户输入的名字

    std::cout << "请告诉我你的名字：";  // 输出提示信息
    std::getline(std::cin, name);       // 使用 getline 获取整行用户输入，支持包含空格的名字

    // 获取当前时间
    time_t now = time(0);               // 获取当前时间的时间戳（自 1970 年起的秒数）
    tm *ltm = localtime(&now);          // 将时间戳转换为本地时间结构体（tm）

    // 输出带有名字和当前时间的文学化内容
    std::cout << "\n夜深人静，" << name << " 独坐屏前。\n";  // 输出包含用户名的句子
    std::cout << "时钟缓缓走向 ";
    std::cout << 1900 + ltm->tm_year << "年 "   // 年份（tm_year 是自 1900 年起的年份数）
              << 1 + ltm->tm_mon << "月 "       // 月份（tm_mon 从 0 开始，需加 1）
              << ltm->tm_mday << "日 "          // 日
              << ltm->tm_hour << "时。\n";      // 小时
    std::cout << "你是否也曾如我一般，梦回少年？\n\n";  // 输出带有情感色彩的问句

    std::cout << "—— 如梦令 · 学习 C++ 的夜\n";     // 输出署名/诗名
    system("pause");  // ✅ 等待按键，防止程序运行后窗口立即关闭
    return 0;           // 程序正常结束
}
