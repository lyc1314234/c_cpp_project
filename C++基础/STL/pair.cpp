#include<bits/stdc++.h>
using namespace std;
int main(){
    pair<int,int> p1(3,4);
    cout<<"x="<<p1.first<<",y="<<p1.second<<endl;
vector<pair<int,int>>v;
for(int i=0;i<6;i++){
    int a,b;
    cin>>a>>b;
    v.push_back({a,b});
}
for(int i=0;i<6;i++){
    cout<<v[i].first<<endl;
}

return 0;

}