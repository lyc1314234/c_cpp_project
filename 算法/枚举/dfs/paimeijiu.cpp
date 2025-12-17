#include<iostream>
using namespace std;
bool vis[20];
int a[20];
void dfs(int n,int r,int m){
//n种数，m个位,增序
if(r>m){
    for(int i=1;i<m+1;i++){
        cout<<a[i]<<" ";

    }cout<<endl;
    
    return;
}//退出
    for(int i=1;i<=n;i++){//图的分支
       if(!vis[i]&&i>a[r-1]){
        
        vis[i]=1;
        a[r]=i;
        dfs(n,r+1,m);
        vis[i]=0;//退回操作
       }
    }//搜索，回溯
}
int main(){
    int n,m;
    cin>>n>>m;
dfs(n,1,m);
}