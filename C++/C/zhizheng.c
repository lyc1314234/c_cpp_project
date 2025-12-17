#include<stdio.h>
int main(){
    char a[]="fish.c";
    int c,f=123;
    char *pa=a;//指向第一个数的指针
    int  *pb=&f;
    int *pc=&c;
    char str[128];
    int x[]={1,2,3,4,5};
    float y[]={1.1,2.2,3.3,4.4,5.5};
    double z[]={1.1,2.2,3.3,4.4,5.5};
    printf("a_1=%c,a_2=%c,a_3=%c",*pa,*(pa+1),*(pa+2));
   printf("z[0]->%p,z[1]->%p,z[2]->%p\n",&x[0],&x[1],&x[2]);
printf("y[0]->%p,y[1]->%p,y[2]->%p\n",&y[0],&y[1],&y[2]);
   printf("z[0]->%p,z[1]->%p,z[2]->%p\n",&z[0],&z[1],&z[2]);
   /*scznf("%s",str);
    printf("s=%s\n",str);
    printf("s=%s\n",&str[0]);
    printf("s的地址是%p\n",str);
    printf("s的地址是%p\n",&str[0]);*/
        //shuzu第一个元素地址,即str=&str[0]
    /*printf("%c\n",*pz);
    printf("%d\n",*pb);
    //printf("%p\n",*pz);//解释为内存地址
    printf("%p\n",(void*)&pz);
    printf("%p\n",(void*)&z);*/
    /*scznf("%d",pc);//就是地址
    printf("c=%d",c);*/
    return 0;
}