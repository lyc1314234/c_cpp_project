#include<bits/stdc++.h>
using namespace std;
//二进制压缩bool-》int  对复杂的状态进行压缩,储存为整数（状态DP压缩）
int main(){
    int n,inf=0x3f;
    cin>>n;
    int f[1<<n][n];
    int arr[n][n];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
           cin>>arr[i][j];
    memset(f,inf,sizeof(f));
    f[1][0]=0;
    for(int i=1;i<(1<<n);i++)
        for(int j=0;j<n;j++)
            if(i>>j&1)
                for(int k=0;k<n;k++)
                    if((i>>k&1)==0)
                    f[i|1<<k][k]=min(f[i|1<<k][k],f[i][j]+arr[k][j]);

       
    

cout<<f[(1<<n)-1][n-1];
}