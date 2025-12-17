//short<int<long<long 1byte=8bit
//第一位：1-9，十进制；0，八进制；0x，十六进制
#include<iostream>
#include<climits>
using namespace std;

int main(){
int n_int=INT_MAX;
short n_short=SHRT_MAX;
long n_long=LONG_MAX;
long long n_llong=LLONG_MAX;//尽量对其初始化
 char a='a';
int x={};
int y={10};
int x_1=042;
int x_2=0x42;
unsigned short z =65535;//可缩写为unsigned

cout<<"int:"<<n_int<<endl;
cout<<"short:"<<n_short<<endl;
cout<<"long:"<<n_long<<endl;
cout<<"llong:"<<n_llong<<endl;
cout<<"int:"<<sizeof n_int<<endl;
cout<<"short:"<<sizeof n_short<<endl;
cout<<"long:"<<sizeof n_long<<endl;
cout<<"llong:"<<sizeof n_llong<<endl;//bytes
cout<<"char:"<<sizeof a<<endl; 
cout<<"min int="<<INT_MIN<<endl;
cout<<"bits per byte:"<<CHAR_BIT<<endl;
//基本范围
cout<<x<<" "<<y<<" "<<z<<endl;
cout<<x_1<<" "<<x_2<<endl;
//cout<<hex;
cout<<y<<endl;
//进制尝试
int x_3=454ll;
cout<<sizeof x_3<<endl;
cout<<x_3<<endl;
cout<<sizeof 454ll<<endl;
//后缀的优先级
char q;
cout<<"Print your char:"<<endl;
cin>>q;
int i=q;
cout<<"This ASCII code is "<<i<<endl;

}