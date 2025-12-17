#include<iostream>
using namespace std;

int main(){
    int a=1;
    int b=2;
    cout<<(++a==1&&b++==2)<<endl;
    cout<<a<<b<<endl;
    cout<<(a++==2||b++==2)<<endl;
    cout<<a<<b<<endl;
    
}