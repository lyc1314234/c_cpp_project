#include<iostream>
using namespace std;
int prime[100000000];
bool vis[1000000];
int n;
int pos;
int main(){
cin>>n;
for(int i=2;i<n+1;i++){
if(!vis[i]){
    prime[pos++]=i;
    int k=0;
    while(i*prime[k]<n+1&&prime[k]!=0){
        vis[i*prime[k]]=1;
        k++;//固定最大素因子
    }}else{
        for(int k=0;prime[k]!=0&&prime[k]*i<n+1;k++){
            if(i%prime[k]==0){
                vis[i*prime[k]]=1;
                break;//按因子个数网上叠
            }
     vis[prime[k]*i]=1;
        }
    }

}

for(int i=0;i<1000000;i++){
    if(prime[i]==0){
        break;
    }
    cout<<prime[i]<<endl
    ;
}
}