#include<bits/stdc++.h>
using namespace std;
int f[26];
int MYMAX(int f[26]){
    int MMAX=0;
    for(int i=0;i<26;i++)
        if(MMAX<=f[i])
            MMAX=f[i];
    return MMAX;
}
/*string sekai(int f[26]){
    for(int i=0;i<26;i++){
        if(f[i]==MAX){
            f[i]-=1;
            cout<<"*";
        }else{
            cout<<" "
        }}}*/
    
    

int main(){
    string s[4];
    for(int i=0;i<4;i++)
    getline(cin,s[i]);
    string e=s[0]+s[1]+s[2]+s[3];
  
    char m[]={'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};
    for(int i=0;i<e.size();i++)
        for(int j=0;j<26;j++)
        if(e[i]==m[j])
            f[j]+=1;
            /*for(int i=0;i<26;i++){
                cout<<f[i]<<endl;
            }*/
    while(MYMAX(f)){
        int t=MYMAX(f);
    for(int i=0;i<26;i++){
        if(f[i]>0&&f[i]==t){
            f[i]-=1;
            cout<<"*";
        }else{
            cout<<" ";
        }
    if(i!=25){
        cout<<" ";
    }
}
cout<<endl;}
    for(int i=0;i<26;i++){
cout<<m[i];
    if(i!=25)
        cout<<" ";}

    
    
}