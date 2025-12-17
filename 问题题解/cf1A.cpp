#include<iostream>
using namespace std;
int stair(int a,int b){
    if(a%b==0)
    return a/b;
    else
    {int c=a/b+1;
        return c;
    }
}
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int x,y;
    x=stair(a,c);
    y=stair(b,c);
    cout<<x*y<<endl;
    return 0;
}