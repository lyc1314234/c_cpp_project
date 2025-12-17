#include<iostream>
#include<string>
using namespace std;
int main(){
    string arr="Hello world";
    string s_1(5,'a');
    string arr_1;
    string s("asdfdsa");
getline(cin,arr_1);
cout<<arr_1<<endl;
    cout<<s<<endl;
    cout<<arr.empty()<<endl;//length//size//方法
    arr.replace(0,2,"HE");
    cout<<arr<<endl;
    arr.erase(0,2);
    cout<<arr<<endl;
    //转换
    char hh[]="hhh";
    string ssss=hh;
    char* p=(char*)ssss.c_str();//

    return 0;
}