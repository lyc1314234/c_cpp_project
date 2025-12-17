#include<iostream>
#include<cstdlib>
#include<ctime>
//不需要返回值，无类型
//return 不能是数组
using namespace std;
bool systemInitialized=false;
void printMenu(){
    std::cout<<"1.Play"<<std::endl;
    std::cout<<"2.Load"<<std::endl;
    std::cout<<"3.Exit"<<std::endl;}

    void Reset(){
        systemInitialized= false;
        cout<<"系统已重置"<<endl;

    }
void swap(int *a,int *b) {
    int temp=*a;
    *a=*b;
    *b=temp;

}//也可用标准库的
void intializeSystem(){
    if(!systemInitialized){
        cout<<"正在初始化系统..."<<endl;
        systemInitialized=true;
        cout<<"系统初始化完成！"<<endl;

    }else{
        cout<<"系统已经初始化过了"<<endl;

    }

}//初始化
int get_random_number(void){
    return std::rand();
}//随机数
int main(){
    
    std::srand(std::time(0));
    int a=get_random_number();
    std:cout<<a<<std::endl;
    void *vp;//指针都可以先声明
    vp=&a;
    printf("指向int:%p\n",vp);
    // printf("指向int:%d\n",*vp);不能直接解引用，指针算数
    int* ip=(int*)vp;//转换
     printf("指向int:%d\n",*ip);
    /*printMenu();
    intializeSystem();
    intializeSystem();
    Reset();
    intializeSystem();
    return 0;*/
    int b=2;
    swap(&a,&b);
    cout<<a<<b<<endl;
}
???????????int *p int* p