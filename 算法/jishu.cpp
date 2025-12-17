#include<iostream>
#include<cstring>
using namespace std;
int main(){//空间换时间
    int n;
    int m;
    cin>>n>>m;
    int a[m];
    int max=a[0];
    
     for(int j=0;j<m;j++)   
    if(max<a[j])
        max=a[j];
     int b[max];
    memset(b,0,sizeof(b));
    for(int j=0;j<m;j++)
    {cin>>a[j];
    b[j]++;}
    for(int i=0;i<max;i++){
        if(b[i]==0)
            continue;
        else{
            for(int j=0;j<b[i];j++)
                cout<<i<<" ";}
    }
}
        