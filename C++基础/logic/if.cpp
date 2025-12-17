#include<iostream>
using namespace std;
int compare(int a,int b){
    return a>b?1:-1;//if的简便写法
}
int main(){
    int a=2,b=3;
    cout<<compare(a,b)<<endl;
    return 0;
}