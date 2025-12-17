#include<bits/stdc++.h>
using namespace std;
template<typename T>
class ArrPlus{
    private:
    T* arr;
    size_t size;
    size_t max;
    void reallocArr(){
        max*=2;
        T*new_arr=new T[max];
    for(int i=0;i<size;i++)
    new_arr[i]=arr[i];
    delete[] arr;
    arr=new_arr;}

    public:
ArrPlus(size_t init_size=3):size(0),max(init_size>0?init_size:10){
    arr=new T[max];
}
~ArrPlus(){
    delete[] arr;
}
void push(T x){
    if(size>=max)
    {reallocArr();}else{}
    arr[size]=x;
    size++;
}
void deleteArr(int x){
     if(x>=size)
     cout<<"溢出"<<endl;
     else{
     for(int j=x;j<size;j++)
     arr[j]=arr[j+1];
     size--;}
}
int find(T x){
    bool count=0;
    for(int i=0;i<size;i++)
    {if(arr[i]==x){
    return i;
    count=1;
break;}}
    if(count==0){
        return -1;
    }
}
int getsize(){
    return size;

}
int getmax(){
    return max;
}
T& operator[] (size_t i){
if(i>=size){return arr[size];
    size++;}
return arr[i];
}
};
ArrPlus<int> a;
int main(){

a[0]=0;
a[1]=2;
a[2]=3;
a[3]=4;
a[4]=5;
cout<<a.getsize()<<endl;
cout<<a[2]<<endl;
}