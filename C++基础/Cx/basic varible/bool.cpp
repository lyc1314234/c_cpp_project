#include<iostream>
using namespace std;
int main(){
    int count=10;
    double price=0.0;
    char letter ='A';
    int* ptr =nullptr;
    bool b1=count;
    bool b2=price;
    bool b3=letter;
    bool b4=ptr;
    std::cout<<std::boolalpha<<b1<<" "<<b2 <<" "<<b3 <<" "<<b4 <<" "<<std::endl;//临时设置
    cout<<boolalpha;//永久设置
    cout<<noboolalpha;//恢复
    
    //判断不等式
    int x,y;

    bool Greater=(x>y);
    cout<<boolalpha;

cin>>x>>y;
cout<<x<<">"<<y<<":"<<Greater<<endl;
return 0;
}