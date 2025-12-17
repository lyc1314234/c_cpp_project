#include<iostream>
#include<bits/stdc++.h>
using namespace std;
map<string,int> m;
int main(){

    m["one"]=1;
    m["two"]=2;
    m["three"]=3;
    m["four"]=4;
    m["five"]=5;
    m["six"]=6;
    m["seven"]=7;
    m["eight"]=8;
    m["nine"]=9;
    m["ten"]=10;
    m["eleven"]=11;
    m["twelve"]=12;
    m["thirteen"]=13;
    m["forteen"]=14;
    m["fifteen"]=15;
    m["sixteen"]=16;
    m["seventeen"]=17;
    m["eighteen"]=18;
    m["nineteen"]=19;
    m["twenty"]=20;
m["both"]=2;
m["another"]=1;
m["first"]=1;
m["second"]=2;
m["third"]=3;
string s[6];
int arr[6];
for(int i=0;i<6;i++)
cin>>s[i];
s[5].erase(s[5].size()-1,1);
for(int i=0;i<6;i++){
arr[i]=m[s[i]];
arr[i]=(arr[i]*arr[i])%100;
}
for(int i=1;i<6;i++){
    for(int j=0;j<i;j++){
         if(arr[i]>arr[j]){
            swap(arr[i],arr[j]);
         }
    }
}
int x=0,product=1;
for(int i=0;i<6;i++){
    
    x+=product*arr[i];
    product*=100;
}
cout<<x;
}