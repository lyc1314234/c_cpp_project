#include<iostream>
using namespace std;
int main(int argv,char*argc[]){
    int arr[5];
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    int* ptr=arr;
    for (int i=0;i<5;i++){cout<<*(ptr+i)<<endl; }
    int* start=arr;
    int* end=arr+5;
    for (int*p=arr;p!=end;p++){cout<<*p<<endl;}
    char str[]="HEllo!";//类比数组
    for(char* ptr=str;*ptr!='\0';ptr++){
        cout<<*ptr<<endl;
         
    }
//cout<<argv<<endl;
    return 0;
}
//hint:避免野指针，悬空指针先零化
