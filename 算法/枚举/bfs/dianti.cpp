#include<iostream>
#include<queue>
#include<cstring>
using namespace std;
int N,A,B;

int main(){
    
    cin>>N>>A>>B;
    A--;
    B--;
    int k[N],g[N];
    for(int i=0;i<N;i++)
    g[i]=-1;
    
    g[A]=0;
    queue<int> q;
    q.push(A);
    for(int i=0;i<N;i++){
        cin>>k[i];
    }
    while(!q.empty()){
        int dq[2];
        dq[0]=q.front()+k[q.front()];
        dq[1]=q.front()-k[q.front()];
        for(int i=0;i<2;i++){
if(dq[i]<N&&dq[i]>=0&&g[dq[i]]==-1){
    q.push(dq[i]);
    g[dq[i]]=g[q.front()]+1;
}
        }
     q.pop();   
    }
    cout<<g[B];
}