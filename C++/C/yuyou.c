#include<stdio.h>
int main(){
    int n;
    printf("声明层数：");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++)
        {printf(" ");}
        for(int j=1;j<=2*i-1;j++)
        {printf("*");}
        for(int j=1;j<=n-i;j++)
        {printf(" ");}
    printf("\n");
    }
    
    printf("   *   \n  ***  \n ***** \n*******");
 return 0;

}