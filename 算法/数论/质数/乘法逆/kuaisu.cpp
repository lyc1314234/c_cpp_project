#include<iostream>
using namespace std;
int n,p;


int gkd(int x,int p){
   
    int ans=1;
    int s=x%p;
    for(int i=0;i<10;i++){
        
        if((p-2)&(1<<i))
            {ans*=s;
            ans%=p;}
       s=(s*s)%p; 
    }
    return ans;
}
int main(){
cout<<gkd(5,13);
}