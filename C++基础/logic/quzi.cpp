#include<iostream>
using namespace std;
int main(){
    int c=2;
    int d=c;
    //int& b=c;
    //b=4;
    d=4;

    cout<<c<<endl;
    cout<<d<<endl;
    return 0;//取址符共用一个空间；直接申明不共用
}