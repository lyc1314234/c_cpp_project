#include<iostream>
using namespace std;
int n;
int m;
int main(){
   cin>>n>>m;
   int arr[n];
   for(int i=0;i<n;i++){
    cin>>arr[i];

   }
   int i=0;
   int j=n-1;
   while(arr[i]+arr[j]!=m&&i!=j){
    if(arr[i]+arr[j]>m){
        j--;
    }else if(arr[i]+arr[j]<m){
        i++;

    }
   }
cout<<arr[i]<<"+"<<arr[j]<<endl;

}