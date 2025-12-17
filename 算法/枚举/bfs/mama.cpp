#include<iostream>
#include<queue>
#include<cstring>
using namespace std;
int n,m;
int fx,fy;
int xx[]={-2,-2,2,2,1,1,-1,-1};
int yy[]={1,-1,1,-1,2,-2,2,-2};


int main(){
    
    cin>>n>>m;
cin>>fx>>fy;
fx--;
fy--;
int map[n][m];
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        map[i][j]=-1;
    }
}
queue<int> x;
queue<int> y;

map[fx][fy]=0;
x.push(fx);
y.push(fy);


while(!x.empty()){

    
for(int i=0;i<8;i++){
    int dx,dy;
    dx=x.front()+xx[i];
    dy=y.front()+yy[i];
if(dx>=0&&dx<n&&dy>=0&&dy<m&&map[dx][dy]==-1){
    map[dx][dy]=map[x.front()][y.front()]+1;
    x.push(dx);
y.push(dy);
}
}
   y.pop();
x.pop();
}
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){

        cout<<map[i][j]<<" ";

    }cout<<endl;
}
}