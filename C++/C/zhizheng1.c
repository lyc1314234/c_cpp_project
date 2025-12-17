#include<stdio.h>
#include<string.h>
/*int main(){
    char*str="i love Fish.com";
    int i,l;
    l=strlen(str);
    for (i=0;i<l;i++)
    {
        printf("%c",str[i]);

    }*///相同
int main(){
    int arr[]={1,2,3,4,5};
    int *ptr=arr;
    int count=0;
    char str[]="Hello world";
    char *target=str;
    printf("sizeof arr=%zu bytes\n",sizeof(arr));
    printf("sizeof ptr=%zu bytes\n",sizeof(ptr));
while(*target++ != '\0'){count++;}
printf("count=%d",count);
    return 0;
}//区别