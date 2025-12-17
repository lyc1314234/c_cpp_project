#include<iostream>
#include<queue>
using namespace std;
int xx[]={0,-1,0,1};
int yy[]={1,0,-1,0};
int map[40][40];
bool vis[40][40];
int n,m;
//按节点展开的广搜
int main(){
scanf("%d",&n);
for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
cin>>map[i][j];
    }
}
queue<int>x;
queue<int>y;
x.push(0);y.push(0);
vis[0][0]=1;
while(!x.empty()){
    for(int i=0;i<4;i++){
        int dx=xx[i]+x.front();
        int dy=yy[i]+y.front();
        if(dx>=0&&dx<=n+1&&dy>=0&&dy<=n+1&&map[dx][dy]==0&&!vis[dx][dy])
        {x.push(dx);
        y.push(dy);
    vis[i][j]=1;}
    }x.pop();
    y.pop();
}
for(int i=1;i<1+n;i++){
for(int j=1;j<1+n;j++){
    if(vis[i][j]==0&&map[i][j]==0)
    cout<<2<<" ";
    else{
        cout<<map[i][j]<<" ";

    }
}cout<<endl;

}
return 0;
}