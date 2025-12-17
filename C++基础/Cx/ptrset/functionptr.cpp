#include<iostream>
#define callback1
int add(int a,int b){
    return a+b;
}
int multiply(int a,int b){
    return a*b;
}
void sayHello(){
    std::cout<<"Hello,world!"<<std::endl;
}
#ifdef as
 int main(){
    int (*ptr)(int,int)=add;
ptr=&add;
std::cout<<ptr(5,3)<<","<<(*ptr)(5,3)<<std::endl;
ptr=multiply;
std::cout<<ptr(5,3)<<","<<(*ptr)(5,3)<<std::endl;//指针调用函数
int choice;
ptr=nullptr;//也可以开始为空
std::cout<<"Choose your function(1---add,2---mul): "<<std::endl;
std::cin>>choice;
if(choice==1){
    ptr=add;
}else{
    ptr=multiply;
}
std::cout<<ptr(5,3)<<","<<(*ptr)(5,3)<<std::endl;
return 0;
}
#endif
#ifdef callback1
typedef void (*Callback)(int);//
void processData(int data,Callback callback)
{
std::cout<<"data="<<data<<std::endl;
callback(data*3);
}
void mycallback(int result){
    std::cout<<"result:"<<result<<std::endl;
}

int main(){
    processData(5,mycallback);
    return 0;
}
#endif
to be continued
字节级访问



