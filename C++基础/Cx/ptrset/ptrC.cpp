#include<iostream>
using namespace std;
class Person{
    public:
    int age;
    string name;
};
int main(){
    //特殊fu合类型
    //内存地址
    int* arr=new int[100];
    delete arr;
    //new完的是地址
    Person* p=new Person();
    (*p).age=10;//解引用修改值
}
