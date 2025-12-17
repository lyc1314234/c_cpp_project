#include<bits/stdc++.h>
using namespace std;
//栈先进后出，队列先进先出
stack<int> s;//栈

queue<int> q;//队

priority_queue<int> q1;//最大堆
priority_queue<int,vector<int>,greater<int>> min_pq;
int main(){
    //栈的输入，自动管理，速度快
    //函数调用后会产生新的栈帧，return之前的事，尾递归可优化栈帧
s.push(2);
s.push(1);
s.pop();
cout<<s.top()<<endl;

//堆手动管理
q.push(1);
q.push(2);
cout<<q.front()<<endl;
cout<<q.back()<<endl;
q.push(3);
q.pop();
cout<<q.front()<<endl;//一被pop出去了
//q.swap(q1)表示交换


q1.push(1);
q1.push(2);
q1.push(3);
q1.push(4);

cout<<q1.top()<<endl;


min_pq.push(10);
min_pq.push(200);
min_pq.push(3);
min_pq.push(20);
cout<<min_pq.top()<<endl;
return 0;
}