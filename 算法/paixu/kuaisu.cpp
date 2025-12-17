#include<iostream>
using namespace std;
int n;
int arr[100000000];
void f(int l,int r){
    if(l>=r)return;
    int x=arr[(l+r)/2];//选取基准值
    int i=l-1,j=r+1;
    while(i<j){
        do i++;while(arr[i]<x);
        do j--;while(arr[j]>x);
        if(i<j){
            swap(arr[i],arr[j]);
        }
    }//想法：将数组分为>x和<x
f(l,j);
f(j+1,r);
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