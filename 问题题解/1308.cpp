#include<bits/stdc++.h>
#include<string>//另解find
using namespace std;
int main(){string b;
 getline(cin,b); 
 string a;
getline(cin,a);//顺序注意
      int count=0,x=a.size();   
    
transform(b.begin(),b.end(),b.begin(),::tolower);
transform(a.begin(),a.end(),a.begin(),::tolower);

for(int i=0;i<a.size();i++){
    int c=1;if(i!=0&&a[i-1]!=' ')
        c=0;
    
    for(int j=0;j<b.size();j++){
        if(a[j+i]!=b[j])
            {c=0;
        break;}
           }
               if(i<(int)a.size()-(int)b.size()&&a[i+b.size()]!=' ')
        
            c=0;
    if(c==1){
        if(i<=x){x=i;}
        count+=1;
    }
}
if(count==0){
    cout<<-1;
}else{cout<<count<<" "<<x;}
}