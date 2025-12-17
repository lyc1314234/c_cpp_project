#include<iostream>
#include<string>
#include<bits/stdc++.h>

using namespace std;


    
int main(){
string s;
cin>>s;
int d=1;
if(s=="0%"||s=="0"){
    d=0;
}
if(s[s.size()-1]=='%')
{
    reverse(s.begin(),s.end()-1);
    for(int j=0;j<s.size();j++){
        if(s[0]=='0'){
        if(s[j]!='0'){
            s.erase(0,j);
        break;}}}
}else{
    int count=0;
    
for(int i=0;i<s.size();i++){
    if(s[i]=='/'){
        reverse(s.begin(),s.begin()+i);
        reverse(s.begin()+i+1,s.end());
        for(int j=i+1;j<s.size();j++){
        if(s[i+1]=='0'){
        if(s[j]!='0'){
            s.erase(i+1,j-i-1);
        break;}}}
        for(int j=0;j<i;j++){
        if(s[0]=='0'){
        if(s[j]!='0'){
            s.erase(0,j);
        break;}}}
        }else if(s[i]=='.'){
         reverse(s.begin(),s.begin()+i);
        reverse(s.begin()+i+1,s.end());
        for(int j=s.size()-1;j>i;j--){
        if(s[s.size()-1]=='0'){
        if(s[j]!='0'){
            s.erase(j+1,s.size()-j);
        break;}}}
        for(int j=0;j<i;j++){
        if(s[0]=='0'){
        if(s[j]!='0'){
            s.erase(0,j);
        break;}}}
    }else{count+=1;}
}
if(count==s.size()){
    reverse(s.begin(),s.end());
    for(int j=0;j<s.size();j++){
        if(s[0]=='0'){
        if(s[j]!='0'){
            s.erase(0,j);
        break;}}}
}
  
    
}
  
if(d==0){
    cout<<"0";}
    else{
    cout<<s;}
    }