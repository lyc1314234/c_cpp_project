#include<iostream>
using namespace std;
int fang(int n,int m){
    int s=1;
    if(n>0){for(int i=0;i<n;i++)
     s*=m;}
     return s;
}
int getwei(int n,int i,int m){
int s=i/fang(n-1,m);
s%=m;
return s;
}
void display(int n,int i,int m){
    
  for(int j=n;j>=1;j--){
      int k=getwei(j,i,m);
      

    cout<<k+1<<" ";
  }
  cout<<endl;
}
void bianli(int n,int m){
    for(int i=0;i<fang(n,m);i++)
display(n,i,m);
  
}
int main(){
    int n,m;
cin>>n>>m;
for(int i=1;i<=n;i++)
bianli(i,m);
}