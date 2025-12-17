#include<stdio.h>
int main(){
    int arr[4][5]={0};
    int (*p)[5]=arr;//arr=p
    for(int i=0;i<5;i++)
    {for(int j=0;j<6;j++){
        arr[i][j]=i+2*j;
    }}
    printf("地址=%d\n",arr[1][0]);
    printf("值=%d\n",*(*(arr+1)+2));
    //占位符》取值符
    printf("地址=%p\n",&arr);
    printf("dizhi=%p\n",&arr[0][0]);
    printf("sizeof=%d\n ",sizeof(arr));
    printf("sizeof=%d\n",sizeof(int));//退化为首字母的指针
printf("dizhi=%p",arr+1);
return 0;
}