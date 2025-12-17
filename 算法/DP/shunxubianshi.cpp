#include<iostream>//1734
using namespace std;
int d(int n){
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0)
            sum+=i;
    }
    return sum;
}
int main(){
    int s;
    cin>>s;
    int r[s+1];
    for(int i=0;i<s+1;i++){
        r[i]=0;
    }
    for(int i=2;i<1+s;i++){
        for(int j=i;j<s+1;j++){
        
            r[j]=max(r[j],r[j-i]+d(i));
        
}
           
            
        
    }
    cout<<r[s];
}