#include<iostream>
#include<string>
using namespace std;
int ans[26];
string a,b,c;
int vis[26];
int endd;
bool middle_check(int n){
    for(int i=n-1;i>=0;i--){
    int x=ans[a[i]-'A'];
    int y=ans[b[i]-'A'];
    int z=ans[c[i]-'A'];
    if(x!=-1&&y!=-1&&z!=-1&&(x+y-z)%n!=0&&(x+y-z+1)%n!=0){
        return 0;
    }
    }return 1;
}

bool check(int n){
    int d=0;
for(int i=n-1;i>=0;i--){
    int x=ans[a[i]-'A'];
    int y=ans[b[i]-'A'];
    int z=ans[c[i]-'A'];
    if((x+y+d)%n!=z){
    return 0;
    }else{
        d=(x+y+d-z)/n;
    }
    
}return 1;
}
void dfs(int i,int n){
    if(!middle_check(n)){return;}
    if(endd==1){return;}
    if(i>=n){
        if(check(n)){
            endd=1;
            for(int k=0;k<n;k++){
                cout<<ans[k]<<" ";
            }
        }return;
    }else{
        for(int k=0;k<n;k++){
            if(vis[k]==0){
                ans[i]=k;
                vis[k]=1;
                dfs(i+1,n);
                ans[i]=-1;
                vis[k]=0;
            }
        }

    }
    
}
int main(){
    int n;
    cin>>n;
    
    cin>>a>>b>>c;
    for(int i=0;i<n;i++){
        ans[i]=-1;
    }
    dfs(0,n);
    
    
}