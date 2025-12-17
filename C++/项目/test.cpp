#include<iostream>
#include<sstream>
#include<cstring>
using namespace std;
int main(){
    string src("1x^2+2x+1");
    istringstream is(src);
    int a,b,c,d;
    char x_1,x_2,y,z_1,z_2;
    is>>a>>x_1>>x_2>>d>>y>>b>>z_1>>z_2>>c;
    cout<<x_2<<endl;
    cout<<a<<" "<<b<<" "<<c<<endl;
    return 0;
}