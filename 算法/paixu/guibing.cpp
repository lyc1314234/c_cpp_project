#include<iostream>
using namespace std;
int n;
const int maxN=1e5+10;
int arr[maxN];
int tmp[maxN];//临时数组

void f(int l,int r){
if(l>=r)return;
int mid=(l+r)/2;
f(l,mid);
f(mid+1,r);
int i=l;
int j=mid+1;
int k=0;//临时下标
while(i<=mid&&j<=r){//不超界
    if(arr[i]<arr[j])
    {
        
        tmp[k++]=arr[i++];
        
    }else if(arr[i]>=arr[j]){
        
        tmp[k++]=arr[j++];
    }//对左右两边按有序数组方式排序
}
while(i<=mid)tmp[k++]=arr[i++];
while(j<=r)tmp[k++]=arr[j++];
for(int s=l,t=0;s<=r;s++,t++){
    arr[s]=tmp[t];
}
}
int main(){
cin>>n;

for(int i=0;i<n;i++){
    cin>>arr[i];
}
f(0,n-1);
for(int i=0;i<n;i++){
    cout<<arr[i];
}
}