#include<iostream>
#include<bits/stdc++.h>//万能头

using namespace std;
template<class T>
bool maxA(T a,T b){
    return a>b;
}
template<class C>
class Person{
    public:
    C data;
    Person(){

    }
    Person (C data){
        this->data=data;
    }
};
int main(){
//泛型无法确定类型,提供时自动转换
cout<<maxA(10,20)<<endl;
cout<<maxA<double>(10.2,10)<<endl;//指定确定的类型

Person<int> *p=new Person<int>(210);
cout<<p->data<<endl;
cout<<(*p).data;
    return 0;
}

































