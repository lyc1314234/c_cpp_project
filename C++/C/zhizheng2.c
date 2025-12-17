#include<stdio.h>
int main(){
    /*int a=1;
    int b=2;
    int c=3;
    int d=4;
    int e=5;
    int *p1[5]={&a,&b,&c,&d,&e};
     for(int i=0;i<5;i++){printf("%d\n",*p1[i]);}*///指针数组
     /*char *pl[2]={"Yes,sir!","Fuck you,sir!"};
     for(int i=0;i<2;i++){
        printf("%c\n",*pl[i]);
        printf("%s\n",pl[i]);
     }*/
    int temp[]={1,2,3,4,5};
    int (*p2)[]=&temp;

    for (int i=0;i<5;i++)
    {printf("%d\n",*(*p2+i));}
     return 0;
}