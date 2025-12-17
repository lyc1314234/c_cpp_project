#include<iostream>
using namespace std;
int main(){
    long long int a,b,p,s=0,a1,b1;
    cin>>a>>b>>p;
    a1=a;
    b1=b;
    while(b!=0){
       if(b%2!=0){ s+=a;
    s%=p;
    }
        a=(a+a)%p;
        b/=2;
    }//O(1)
    cout<<s;
    return 0;

}/*法二：
a%=p,b%=p;
c=(long double)a*b/p;
x=a*b,y=c*p;
long long ans=(long long)(x%p)-(long long)(y%p);
if(ans<0)ans+=p;
return ans;//O(1)


*/