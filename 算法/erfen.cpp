#include<iostream>
using namespace std;
int n,t;
int main(){
    cin>>n>>t;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int i=0,j=n-1;
    while(i<=j){
        int mid=(i+j)/2;
        if(arr[mid]>t){
           j=mid-1;
        }else if(arr[mid]<t){
           i=mid+1; //常见的二分处理（此时left是正确的）
        }else{while(arr[mid]==t){
            mid--;
        }
            cout<<mid+2;
            break;
        }
    
    }
}