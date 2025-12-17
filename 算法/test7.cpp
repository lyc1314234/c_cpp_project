#include <iostream>
using namespace std;

int main() {
    char ch[20];
    cout << "请输入一个句子：" << endl;
    cin.get(ch, 10, '\n');  // 指定换行符为终止字符
    cout << ch << endl;
    return 0;
}

