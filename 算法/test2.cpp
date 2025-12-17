#include<iostream>
#include<string>
using namespace std;
int ans[26];
string a,b,c;
int state;
int endd;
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
            if((state>>k)&1==0){
                ans[i]=k;
                state+=(1<<k);
                dfs(i+1,n);
                state-=(1<<k);
            }
        }

    }
    
}
int main(){
    int n;
    cin>>n;
    
    cin>>a>>b>>c;
    dfs(0,n);
    
    
}