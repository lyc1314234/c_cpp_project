#include<iostream>
using namespace std;
bool vis[12];
int a[12];
int b[12];
int sum;
int s;
int l;
int endd;
void dfs(int k,int n){if(endd==1){return;}
     if(k>=n){if(s==sum){
         for(int i=0;i<n;i++){
             cout<<a[i]<<" ";
         }
         cout<<"\n";
         endd=1;
         return;
        
     }}
     for(int i=1;i<=n;i++){
         if(vis[i]==0){
             a[k]=i;
             vis[i]=1;
             s+=b[k]*i;
             dfs(k+1,n);
             vis[i]=0;
             s-=b[k]*i;
             
         }
     }
 }
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
int n;
    cin>>n>>sum;
    b[0]=1;
    for(int i=1;i<n;i++){
        b[i]=b[i-1]*(n-i)/i;
    }
    dfs(0,n);
}