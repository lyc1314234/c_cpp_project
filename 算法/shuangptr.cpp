#include<iostream>
using namespace std;//最长连续不重复序列
int cnt[100000];
int len;
int main(){
int i=0;
int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
for(int j=0;j<n;j++){
    
    cnt[arr[j]]++;
    len=len>j-i?len:j-i;
    while(cnt[arr[j]]!=1){
        i++;
        cnt[arr[i]]--;
    }
}
cout<<len;
}//复杂度在计数空间的加持下减少，正常暴力的话是O(n^3)