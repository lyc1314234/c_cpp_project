#include<iostream>
using namespace std;
int main(){
    long long int x,a,b,c,p,s=1;

    cin>>a>>b>>p;
    x=a;
    c=b;
    a%=p;
    long long int arr[100];
    arr[0]=a;
    for(int i=1;i<100;i++)
    {arr[i]=(arr[i-1]*arr[i-1])%p;}
    
    for(int i=0;i<100;i++){
       if(b%2!=0){s*=arr[i];
    s%=p;}
       b/=2;
    }
    printf("%lld^%lld mod %lld=%lld",x,c,p,s);
    
return 0;
}//位运算& 和>>也可做到