#include<stdio.h>
int main(){
    printf("%2d\n",5000);
    printf("%.2lf\n",22.333);
    printf("%02d\n",2);
    printf("%-05d\n",22);//右边
    printf("ee");
    //宽度补全，大于值时无变化
    return 0;
}