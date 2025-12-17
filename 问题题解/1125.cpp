#include<iostream>
#include<cstring>
using namespace std;
int brr[26];
int max(int a[26]) {
    int max_value = a[0];
    for(int i = 1; i < 26; i++) {
        if(a[i] > max_value) {
            max_value = a[i];
        }
    }
    return max_value;
}

bool primer(int a){

    int arr[25]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97};
    for(int i=0;i<25;i++){
    if(arr[i]==a){
      return 1;
    }}
    return 0;
}
int min(int a[26]) {
    int min_value;
    for(int i=0;i<26;i++){
if(a[i]!=0){
    min_value=a[i];
    break;
}
    
    
    }
    for(int i = 1; i < 26; i++) {
        if(a[i] < min_value&&a[i]!=0) {
            min_value = a[i];
        }
    }
    return min_value;
}
int main(){
    char a[100];
    cin>>a;
    
   char x[]="abcdefghijklmnopqrstuvwxyz";
   
   for(int j=0;j<100;j++){
    
   
   for(int i=0;i<26;i++){
if(x[i]==a[j])
{brr[i]+=1;

}
   }
}

int l=max(&brr[0])-min(&brr[0]);

if(primer(l)){
    cout<<"Lucky Word"<<endl;
    cout<<l;
}else{
    cout<<"No Answer"<<endl;
    cout<<0;
}
return 0;
}//另一种思路Ascoll码值确定下标，用stirng 储存