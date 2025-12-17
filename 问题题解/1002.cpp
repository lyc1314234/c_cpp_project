#include <bits/stdc++.h>
using namespace std;
int n,sum,cnt,ct,ans;//全局变量和静态变量会被自动初始化为0


int main(){
    cin>>n;
    sum=n*n;
    while(ans<sum){
        cin>>ct;
        for(int i=0;i<ct;i++){
            cout<<cnt;
            ans++;
            if(ans%n==0){
                cout<<endl;
            }
        }
        cnt=1-cnt;// 切换 0 和 1。
    }
    return 0;
}

