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
    }else{d=(x+y+d-z)/n;}   
}return 1;
}
int d[26];
void dfs(int i,int n){
    if(!middle_check(n)){return;}
    if(i%3==0&&i!=0){
        if((ans[a[n-1-(i-1)/3]-'A']+ans[b[n-1-(i-1)/3]-'A']+d[n-1-(i-1)/3])%n!=ans[c[n-1-(i-1)/3]-'A']){ 
            return;
        }
        d[n-1-i/3]=(ans[a[n-1-(i-1)/3]-'A']+ans[b[n-1-(i-1)/3]-'A']+d[n-1-(i-1)/3]-ans[c[n-1-(i-1)/3]-'A'])/n;
    }
if(endd==1){
    return;
}
    
if(i>=3*n){
    if(check(n)){
        endd=1;
        for(int k=0;k<n;k++){
            cout<<ans[k]<<" ";
        } 
    }return;
}
int s;
if(i%3==0){s=ans[a[n-i/3-1]-'A'];}
else if(i%3==1){s=ans[b[n-i/3-1]-'A'];}
else{s=ans[c[n-1-i/3]-'A'];}
if(s==-1){
    for(int k=0;k<n;k++){
        if(vis[k]==0){
            vis[k]=1;
            if(i%3==0){ans[a[n-1-i/3]-'A']=k;}
            else if(i%3==1){ans[b[n-1-i/3]-'A']=k;}
            else{ans[c[n-1-i/3]-'A']=k;}
            dfs(i+1,n);
            vis[k]=0;
           if(i%3==0){ans[a[n-1-i/3]-'A']=-1;}
            else if(i%3==1){ans[b[n-1-i/3]-'A']=-1;}
            else{ans[c[n-1-i/3]-'A']=-1;} 
        }
    }
}else{
    dfs(i+1,n);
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