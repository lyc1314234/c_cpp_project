#include<iostream>
using namespace std;
int main(){
    switch(5){//不会停
        case 1:{cout<<1<<endl;}
        case 2:{cout<<2<<endl;}
    case 3:{cout<<3<<endl;}
    default:{
        cout<<"不对"<<endl;
    }
    }
}