#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>> v;
int main(){
    int l,m;
    cin>>l>>m;
    for(int i=0;i<m;i++){
        cin>>v[i].first>>v[i].second;

    }
    for(int i=0;i<m;i++){
        cout<<v[i].first<<endl;
    }
    
}