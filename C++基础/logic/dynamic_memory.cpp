#include<iostream>
int main(){
    int* ptr=new int;//new返回的都是地址
*ptr=10;
delete ptr;
   int* arr=new int[10];
   for(int i=0;i<10;i++)
   {arr[i]=i;}
   delete[] arr;//!!new返回的需手动删除
}