#include<iostream>//n个点的离散空间有多少种拓扑
using namespace std;
int n;
int count;
int main(){
    cin>>n;
    bool a[(1<<n)];
    for(int i=0;i<(1<<n);i++){
        a[i]=0;
    }//DP后可惊喜的发现，位运算对应了集合的交并补对称差
 a[0]=1;
     a[(1<<n)-1]=1;
//a&b=交 a|b=并
int cnt=1;
while(cnt!=0){
    for(int i=0;i<(1<<n);i++){
        for(int j=0;j<i;j++){
            if(a[i&j]==0){cnt=1;
            a[i&j]=a[i]*a[j];}
            else if(a[i|j]==0){cnt=1;a[i|j]=a[i]*a[j];}else{cnt=0;}
        }
    }
}count++;
cout<<cnt;
}