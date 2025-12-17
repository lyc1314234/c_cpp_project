#include<iostream>
using namespace std;

 
int main(){
    int t,m;
    cin>>t>>m;
    int a[m+1],b[1+m];
    for(int i=1;i<=m;i++){
cin>>a[i]>>b[i];}
    int f[m+1][t+1];
    for(int i=0;i<m+1;i++)
        for(int j=0;j<t+1;j++){
f[i][j]=0;
        }
    for(int i=1;i<=m;i++){
     for(int j=1;j<=t;j++){
         if(i-1>=0&&j-a[i]>=0)
         f[i][j]=max(f[i-1][j-a[i]]+b[i],f[i-1][j]);
         else
         f[i][j]=f[i-1][j];
     }   
    }
   cout<<f[m][t]; 
}