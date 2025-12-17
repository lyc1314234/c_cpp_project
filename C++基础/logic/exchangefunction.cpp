#include<iostream>
#define Ref
#ifdef ptrptr
void swapvalue(int a,int b){
    int temp =a;
    a=b;
    b=temp;//形参不改变实参
}
#endif 
#ifdef ptr
void swapvalue(int *a,int *b){
int temp=*a;
*a=*b;
*b=temp;

}
#endif
#ifdef Ref//特殊语法糖
void swapvalue(int &a,int &b){//共享同一块空间
    int temp=a;
    a=b;
    b=temp;
}
#endif
int main(){
    int x=1,y=5;
    
    
    swapvalue(x,y);
    std::cout<<x<<","<<y<<std::endl;
    return 0;
}

 