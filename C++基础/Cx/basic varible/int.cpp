#include<bits/stdc++.h>//char也有能力加减
using namespace std;
const int a=10;
class HugeInt{
public:
vector<char> value;
add(HugeInt a,HugeInt b){
    value1
}
}
int main(){
    short a=65535;//mod//当前作用域 → 外层作用域 → 更外层作用域 → 全局作用域,遮蔽
    unsigned short b=65535;
    float c=3*1e-2;//科学计数法
    //int 
    cout<<a<<" "<<b<<endl;
    cout<<::a<<endl;
    printf("%.3lf\n",c);//是l
    //++的理解
    int d=0;
    d++;
    ++d;
    cout<<(d++>2)<<endl;//运行完再加
    cout<<(++d>3)<<endl;//运行前加
    //隐式转换
    int a_1=8.8;//自动取整
    cout<<a_1<<endl;
    cout<<5/2<<endl;
    cout<<5.0/2<<endl;//小转大
    return 0;
//char-'0'=int
}