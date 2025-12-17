#include<iostream>
#include<queue>
using namespace std;
int vis[1010][1010];
bool r[1010][1010];
int color;
int cnt;
int n,m;
int ans[100000010];
int xx[]={0,1,-1,0};
int yy[]={1,0,0,-1};
void bfs(int x,int y){
    queue<int> h;
    queue<int> l;
    h.push(x);
    l.push(y);
    
    vis[x][y]=color;
    while(!h.empty()){for(int i=0;i<4;i++){
int dx=h.front()+xx[i];
int dy=l.front()+yy[i];//队列标记
        
       
if(dx>=0&&dx<n&&dy>=0&&dy<n&&r[dx][dy]!=r[h.front()][l.front()]&&vis[dx][dy]==0){
    h.push(dx);
    l.push(dy);
vis[dx][dy]=color;
    
}

    }
    
                      
                      h.pop();
l.pop();//标记后即可焚烧

cnt++;}//覆盖一片联通区域


}
int main(){
    cin>>n>>m;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        char x;
        cin>>x;
        r[i][j]=x=='1'?1:0;
        //cin>>r[i][j];大错特错
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(!vis[i][j]){
            color++;
            bfs(i,j);
            
            ans[color]=cnt;
            cnt=0;
        }
    }
}
for(int i=0;i<m;i++){
    int a,b;
    scanf("%d  %d",&a,&b);
    a--;
    b--;
    cout<<ans[vis[a][b]]<<endl;
}

    
}