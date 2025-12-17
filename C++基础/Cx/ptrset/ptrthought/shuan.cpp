#include<iostream>
using namespace std;
void remove(int*& arr,int n,int value){
    int j=0;
    for(int i=0;i<n;i++)
    {if(arr[i]!=value)
       arr[j++]=arr[i];
    }
    int* new_arr=new int[j];
    for(int i=0;i<j;i++)
    new_arr[i]=arr[i];
    delete[] arr;
    arr=new_arr;
}
int main(){
    int* arr=new int[9]{9,8,7,6,4,5,4,5,4};
    remove(arr,9,4);
    for(int i=0;i<sizeof(arr)/4;i++)
    cout<<arr[i];
}