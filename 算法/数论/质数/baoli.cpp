#include<iostream>
#include<cstring>
using namespace std;

int main(){
    int n;
    cin>>n;
    bool arr[n+1];
    memset(arr,0,sizeof(arr));
    
    for(int i=2;i<1+n;i++){
        if(arr[i]==0){
            int k=2;
            while(k*i<=n)
            {
                arr[k*i]=1;
                k++;
            }
        }
    }
    for(int i=2;i<n;i++)
    if(arr[i]==0)
    cout<<i<<" ";
}