#include<iostream>
#include<string.h>
using namespace std;
int main(){
    char arr[]={'a','b','c','\0'};//\0结束标志
    char str_1[]="Hello world";//自带\0
    char str[1024],str_2[1024];//自定义长度
    //cin>>str;//空格不录入
    //strlen();//字符串长度，不接受\0
    cout<<strcmp(arr,str_1)<<endl;//compare
    strcat(arr,str_1);//自动扩容拼接
    cout<<arr<<endl;
strcpy(arr,str_1);
cout<<arr<<endl;



    //cout<<str+2<<endl;//定位(有空格的不行)
    
    fgets(str_2,1024,stdin);//c，不会过滤回车
    cin.getline(str,1024);//两种解决办法
cout<<str<<endl;
cout<<str_2<<endl;
    return 0;
}
