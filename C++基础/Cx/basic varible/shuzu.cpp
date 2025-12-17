#include<iostream>
using namespace std;    // 数组名在函数参数中退化为指针,所以要用指针
int mymax(int m, const int* a) {
    if (m <= 0) return 0;  // 处理空数组情况
    
    int maax = a[0];  //  初始化为第一个元素
    for(int i = 1; i < m; i++) {
        if(maax < a[i]) {
            maax = a[i];
        }
    }
    return maax;
}

// 使用
int arr[] = {1, 5, 3, 9, 2};
int result = mymax(5, arr);


int main(void){
    int arr[10]={1,2,3};
     memset(arr, 0, sizeof(arr)); //初始化为0（以字节设）
for(int i=0;i<10;i++)
{cout<<arr[i]<<endl;}
cout<<arr<<endl;
cout<<&arr[0]<<endl;
cout<<arr[2]<<endl;//首地址保证0
return 0;
}