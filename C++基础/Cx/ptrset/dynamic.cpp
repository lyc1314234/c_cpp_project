#include<iostream>
#define dynamicZHR
using namespace std;
int A;//自动初始化0
int Arr[10];
#ifdef LHR
int main(){
    //new 
    int n;
    std::cin>>n;
    int *arr=new int[n];//指针
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"--------------"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }

    return 0;

}
#endif
#ifdef ZHR
int main(){
      int arr[4][2]={{1,2},{2,3},{3,2},{3,4}};
      cout<<arr[1][1]<<endl;
     for(int i=0;i<4;i++)
     {for(int j=0;j<2;j++){
      cout<<arr[i][j]<<endl;
}}}
#endif
#ifdef dynamicZHR
int main(){
int m,n;
cin>>m>>n;
    int** brr=new int* [m];
    //一维时int*，二维时int**
    for(int i=0;i<m;i++){
        brr[i]=new int[n];
    }

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>brr[i][j];
        }
    }
    cout<<"----------"<<endl;
    for(int i=0;i<m;i++){
        cout<<brr[i]<<endl;
    }
    cout<<"----------"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<brr[i][j]<<endl;
        }
    }
    return 0;
}
#endif
字节大小（好奇