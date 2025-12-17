#include<bits/stdc++.h>
using namespace std;
map<string,int> m,m1;
pair<string,int> p;//一般用first second 访问
int main(){
    m["mieba"]=50;//键值对
    cout<<m["mieba"]<<endl;
    m1.insert(make_pair("哈哈",20));//前件后值
    m1.insert({"流比",666});
    cout<<m1["流比"]<<endl;
cout<<m1["哈哈1"]<<endl;
cout<<m1.count("哈哈")<<endl;
m1.erase("哈哈");
cout<<m1.count("哈哈")<<endl;
//方法
auto it=m1.find("流比");

cout<<it->first<<it->second;//找不到迭代器等于end
return 0;
}
