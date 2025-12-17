#include<iostream>
using namespace std;
void f1(){
    static int num=0;//加长生命周期//仅在函数中
    num++;
    cout<<num<<endl;
}//不严谨
void f2(int arr[],int n){
    for(int i=0;i<n;++i){cout<<arr[i]<<endl;}
}//默认参数在后面
//递归
void c(){
    cout<<"我被调用了"<<endl;
    c();
}
int main(){
f1();
f1();
int arr[]={1,2,3,4,5};
f2(arr,8);
return 0;
}