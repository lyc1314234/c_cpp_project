#include<stdio.h>
#include<stdlib.h>
int MYCompare(const void*elem1,const void*elem2){//void* 可指向任何数据
    unsigned int *p1,*p2;
    p1=(unsigned int*) elem1;//*elem 非法，void无返回值
    p2=(unsigned int*) elem2;
    return (*p1%10)-(*p2%10);

}
int main(){
    unsigned int Num[]={1,2,3,4,6,5};
    qsort(Num,6,sizeof(unsigned int),MYCompare);
    for (int i=0;i<6;i++)
    printf("%d,",Num[i]);
    return 0;
}

 