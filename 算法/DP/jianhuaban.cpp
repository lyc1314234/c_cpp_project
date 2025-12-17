#include<iostream>
using namespace std;
int m,t,c,v,dp[1007];
int main(){
    cin>>t>>m;
    for(int i=0;i<m;i++){
        cin>>c>>v;
        for(int j=t;j>=c;j--){
         dp[j]=max(dp[j],dp[j-c]+v);
        }
    }
    cout<<dp[t];
    return 0;
}