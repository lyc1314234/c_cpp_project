#include<iostream>
using namespace std;
int N,M,T,sx,sy,fx,fy;
int cnt;
int xx[]={1,0,-1,0};
int yy[]={0,1,0,-1};
bool vis[20][20];
int r[20][20];
void dfs(int n,int x,int y,int m){
if(x==fx&&y==fy){
    cnt++;
    return;
}//终点判断
    for(int i=0;i<4;i++){
int dx=x+xx[i];
 int   dy=y+yy[i];
        if(dx>=0&&dy>=0&&dx<n&&dy<m&&!vis[dx][dy]&&!r[dx][dy])
        {
            vis[dx][dy]=1;
            dfs(n,dx,dy,m);//边数即递归数
            vis[dx][dy]=0;
        }
    }
}
int main(){
    cin>>N>>M>>T>>sx>>sy>>fx>>fy;
    for(int i=0;i<T;i++){
        int n,m;
cin>>n>>m;
        r[n-1][m-1]=1;
    }
    sx--;sy--;fx--;fy--;
    vis[sx][sy]=1;
    dfs(N,sx,sy,M);
    cout<<cnt;
}