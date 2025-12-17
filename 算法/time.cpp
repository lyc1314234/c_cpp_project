#include<iostream>
using namespace std;
bool Isleapyear(int y){
    return (y%4==0&&y%100!=0)||(y%400==0);
}
int dayOfYear(int y,int m,int d){
    int months[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if(Isleapyear(y))months[2]=29;
    int days=0;
    for(int i=1;i<m;i++){
        days+=months[i];
    }
    days+=d;
    return days;
}
int Zeller(int y,int m,int d){
    if(m<=2){
        y--;
        m+=12;

    }
    int c=y/100;
    y=y%100;
    int h=(y+y/4+c/4-2*c+(26*(m+1))/10+d-1);
    return (h%7+7)%7;


}
int main(){
    int y,m,d;
cin>>y>>m>>d;
cout<<Zeller(y,m,d);
return 0;
}