#include<bits/stdc++.h>
using namespace std;
set<int> s;
unordered_set<int> s1={};
int main(){
    s.insert(3);
    s.insert(1);
    s.insert(1);
    s.insert(12);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    //输入
cout<<sizeof(s)<<endl;//本身的大小，不反应内存大小
cout<<*(s.begin())<<endl;//以及rbegin
    //reverse(s1,s1+sizeof(s1));
    for(int i:s){
        cout<<i<<endl;
    }
    cout<<*(s.end())<<endl;
    cout<<*(s.find(7))<<endl;//如果刚好等于五咋整（不能用*）
    cout<<s1.empty()<<endl;//是否为空
    cout<<s.count(1)<<endl;//是否存在
    //应用：排序
    cout<<*(s.lower_bound(2))<<endl;//返回第一个》=的迭代器
    cout<<*(s.upper_bound(1))<<endl;//返回第一个《的迭代器
    s.erase(2);
    return 0; 
}//集合的begin不能修改
//集合的内存空间不连续,因为他是红黑树