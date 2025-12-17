#include<iostream>
#include<cstring>
#include<sstream>
using namespace std;
int main(){
    string src("hello 1234.5*x T");
    istringstream is(src);
     string s1;
     int a;
     float b;
     char T;
     is>>s1>>a>>b>>T;
     cout <<s1<<"/ "<<a<<"/ "<<b<<"/ "<<T<<endl;
     ostringstream os;
     os<<s1<<a<<b<<c;
     cout<<os.str()<<endl;
return 0;
}