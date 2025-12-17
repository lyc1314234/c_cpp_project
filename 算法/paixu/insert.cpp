#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;                    // 输入整数n
    int arr[n],gap[n];         // 声明大小为n的整型数组arr和gap
    for(int i=0;i<n;i++)
        cin>>arr[i];           // 循环读入n个整数到数组arr中
    
    // 希尔排序算法实现
    for(int i=n/2;i>=1;i/=2){  // 初始间隔为n/2，每轮减半直到1
        for(int j=i;j<n;j++){  // 对每个间隔进行插入排序
            int t=arr[j];      // 临时保存当前元素
            int k=j-i;         // 初始化比较位置为当前元素的前一个间隔位置
            while(k>=0){       // 向前比较并移动元素
                if(arr[k]>t)
                    arr[k+i]=arr[k];  // 将较大元素后移
                else 
                    break;            // 找到正确位置则退出循环
                k-=i;          // 移动到前一个间隔位置
            }
            arr[k+i]=t;        // 将临时保存的元素插入正确位置
        }
    }
    
    // 输出排序后的数组
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;    // 逐行输出数组元素
    } 
}