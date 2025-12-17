#include<iostream>
#include<queue>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    bool r[n][n];
    int xx[]={1,0,-1,0};
    int yy[]={0,1,0,-1};
    for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cin>>r[i][j];
}}
    int x[m],y[m];
    for(int i=0;i<m;i++){
        cin>>x[i]>>y[i];
        queue<int> s;
        queue<int> t;
        int cnt=1;
        s.push(x[i]-1);
        t.push(y[i]-1);
        bool vis[n][n];
        while(!s.empty()){for(int i=0;i<4;i++){
            int ds=s.front()+xx[i];
            int dt=t.front()+yy[i];
            if(ds>=0&&ds<n&&dt>=0&&dt<n&&abs(r[s.front()][t.front()]-r[ds][dt])==1)
            {
                s.push(ds);
                t.push(dt);
                cnt+=1;
            }
                
            }s.pop();
        t.pop();}
       cout<<cnt;     
    }
    
}