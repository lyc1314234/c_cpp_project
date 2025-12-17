#include<iostream>
#include<typeinfo>
int main(){//functionheading
    int x=5;//声明变量防止错误拼写
    std::cout<<x/3<<typeid(x/3).name()<<std::endl;
    std::cout<<x/3.0<<typeid(x/3.0).name()<<std::endl;
}