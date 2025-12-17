#include<iostream>
using namespace std;
int res=0;
int cnt=0;
int a[25];
bool check(int r){if(r==1)return true;
    else{for(int i=1;i<r;i++)
    if(a[i]==a[r]||abs(i-r)==abs(a[i]-a[r]))
    {return false;}
    return true;}
}//check
void dfs(int n,int r){
if(r>n) {cnt+=1;
    res+=1;
    if(res<=3){
    for(int i=1;i<25;i++){
        if(a[i]!=0)
        cout<<a[i]<<" ";
    }cout<<endl;}
    return;}//边界
for(int i=1;i<n+1;i++){
    a[r]=i;
    if(check(r))
   { dfs(n,r+1);}
}}//sou

int main(){
    int n;
    cin>>n;
    dfs(n,1);
    cout<<cnt;
}

