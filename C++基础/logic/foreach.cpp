#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5};
    for(int x:arr){
        cout<<x<<endl;
    }
    auto a={1,2,3,4,5};//自动转换
    for(auto &x:arr){
        x=1;//赋值
    }
    for(auto x:arr){
        cout<<x<<endl;
    }

}