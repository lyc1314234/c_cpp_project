#include<iostream>
using namespace std;
int arr[50];

int main(){
int n;
cin>>n;
for(int i=0;i<n;i++){
    cin>>arr[i];
}

for(int j=0;j<n;j++){
    int MIN=arr[j];
for(int i=j;i<n;i++){
    if(MIN>arr[i]){
        MIN=arr[i];
swap(arr[j],arr[i]);
    }
}
}
for(int i=0;i<n;i++){
    cout<<arr[i]<<endl;
}
return 0;
}