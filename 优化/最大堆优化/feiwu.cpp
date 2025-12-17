
#include<iostream>
using namespace std;
int n,k;
int cnt;
int mymax(int *arr,int m){
    int max=0;
    int maxp;
    for(int i=0;i<m;i++){
        if(max<arr[i])
        {
            max=arr[i];
            maxp=i;
        }
    }
    return maxp;
}
int main(){
cin>>n>>k;
    k++;
    int arr[n];
    int brr[k];
    for(int i=0;i<n;i++){
cin>>arr[i];
    if(i<k){
        brr[i]=arr[i];
    }
    }
for(int i=k;i<n;i++){
if(arr[i]<brr[mymax(brr,k)])
    brr[mymax(brr,k)]=arr[i];
    
}
  cout<<brr[mymax(brr,k)]; 
}