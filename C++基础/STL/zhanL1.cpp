#include<bits/stdc++.h>
using namespace std;
stack<int> s; // 这里使用 STL 里的 std::stack
int n;
int main() {
    while(cin>>n){ 
        s.push(n); // 入栈
    }
    s.pop(); // 去掉末尾 0
    while(s.size()){ // 栈的大小大于 0，即栈不为空
        cout<<s.top()<<' '; // 输出栈顶
        s.pop(); // 出栈
    }
    return 0;
}
