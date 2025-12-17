#include<iostream>
using namespace std;
int a[200000000];
int temp[200000000];
int cnt;
int n;
void dfs(int l,int r){
    if(l>=r)return;
    
    int mid=(l+r)/2;

    dfs(l,mid);
    dfs(mid+1,r);
    int i=l;
    int j=mid+1;
    int k=0;
    int qwe=0;
    while(i<=mid&&j<=r){
        if(a[i]<a[j]){temp[k++]=a[i++];cnt+=qwe;}
        else {temp[k++]=a[j++];qwe++;}
    }
    while(i<=mid){temp[k++]=a[i++];cnt+=qwe;}
    while(j<=r){temp[k++]=a[j++];
    }
    for(int s=l,t=0;s<=r;s++,t++){
        a[s]=temp[t];
    }
}
int main(){
cin>>n;
for(int i=0;i<n;i++){
    cin>>a[i];
}
dfs(0,n-1);
cout<<cnt;
}