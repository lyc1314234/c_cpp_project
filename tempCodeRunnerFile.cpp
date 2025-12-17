#include<iostream>
using namespace std;

int main(){
  int n,v;
  cin>>n>>v;
  
  int a[n],b[n],c[n];
  for(int i=0;i<n;i++){
    cin>>a[i]>>b[i]>>c[i];

  }
  int f[v+1];
  for(int i=0;i<v+1;i++){
    f[i]=0;

  }
  for(int i=0;i<n;i++){
       int cnt=c[i];
       int val=b[i];
       int vol=a[i];
       int k=1;
       while(k<=cnt){
       for(int j=v;j>=k*vol;j--){
       f[j]=max(f[j],f[j-k*vol]+k*val);}
       cnt-=k;
       k*=2;
       }
      
       
       
        if(cnt!=0){for(int j=v;j>=cnt*vol;j--){
       f[j]=max(f[j],f[j-cnt*vol]+cnt*val);
       
       }
    }}
  cout<<f[v];
  }