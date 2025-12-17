#include<iostream>
#include<string>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
string addBigIntegers(string a, string b) {
    string result = "";
    int i = a.length() - 1, j = b.length() - 1;
    int carry = 0;
    
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        
        result.push_back(sum % 10 + '0');
        carry = sum / 10;
    }
    
    reverse(result.begin(), result.end());
    return result;
}

bool compare(string a,string b){
int i=a.size()-1,j=b.size()-1;
bool g;
if(i>j){
    g=0;
}else if(i==j){
    for(int k=0;k<i;k++)
    if(a[i]>b[i])
    {g=0;
        break;}else if(a[i]<b[i]){
            g=1;
            break;
        }
}else{
    g=1;
}
return g;
}
string add(string a,string b){
vector<int> A,B,C;
string c={};
for(int i=a.size()-1;i>=0;i--)
A.push_back(a[i]-'0');
for(int i=b.size()-1;i>=0;i--)
B.push_back(b[i]-'0');
int t=0;
for(int i=0;i<max(A.size(),B.size());i++)
{int num=t;
if(i<A.size())num+=A[i];
if(i<B.size())num+=B[i];
C.push_back(num%10);

t=num/10;

}
if(t>0)
C.push_back(t);
for(int i=C.size()-1;i>=0;i--)
c+=to_string(C[i]);

return c;



}
string dist(string a,string b){
    if(compare(a,b))
    swap(a,b);
    string c="";
    int i=a.size()-1,j=b.size()-1;
    int lend=0;
    while(i>=0||j>=0){
        int num=-lend;
        if(i>=0)num+=a[i--]-'0';
        if(j>=0)num-=b[j--]-'0';
        if(num>=0)
        lend=0;
        else{
        lend=1;
        num+=10;}
        c.push_back(num+'0');

    }
    while(c.size()>0&&c[c.size()-1]=='0')
    c.pop_back();
    reverse(c.begin(), c.end());
    
   return c;
}
string minmutiply(string a,int b){
int i=a.size()-1;
string c;
int carry=0;
while(i>=0){int num=carry;
num+=b*(a[i--]-'0');
c.push_back(num%10+'0');
carry=num/10;
}
if(carry!=0)c.push_back(carry+'0');
reverse(c.begin(),c.end());
return c;

}
string mutiply(string a,string b){
    reverse(b.begin(),b.end());
    string c="0";
    for(int i=0;i<b.size();i++){
     
        string x=minmutiply(a,b[i]-'0');
     if(i>=1){
     for(int j=0;j<i;j++)
     x+="0";}
     c=add(c,x);
}
return c;}
string subtractStrings(string num1, string num2) {
    string result = "";
    int i = num1.size() - 1, j = num2.size() - 1;
    int borrow = 0;
    
    while (i >= 0) {
        int digit1 = num1[i--] - '0' - borrow;
        int digit2 = j >= 0 ? num2[j--] - '0' : 0;
        
        if (digit1 < digit2) {
            digit1 += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        
        result += (digit1 - digit2) + '0';
    }
    
    // 删除前导零
    while (result.size() > 1 && result.back() == '0') {
        result.pop_back();
    }
    
    reverse(result.begin(), result.end());
    return result;
}

// Karatsuba乘法算法
string karatsubaMultiply(string x, string y) {
    int n = max(x.size(), y.size());
    
    // 基准情况：如果数字很小，直接相乘
    if (n == 1) {
        return to_string((x[0] - '0') * (y[0] - '0'));
    }
    
    // 补齐到相同长度（2的幂次）
    while (x.size() < n) x = "0" + x;
    while (y.size() < n) y = "0" + y;
    
    // 分割数字
    int m = n / 2;
    string a = x.substr(0, n - m);
    string b = x.substr(n - m);
    string c = y.substr(0, n - m);
    string d = y.substr(n - m);
    
    // 递归计算
    string ac = karatsubaMultiply(a, c);
    string bd = karatsubaMultiply(b, d);
    string abcd = karatsubaMultiply(addStrings(a, b), addStrings(c, d));
    string adbc = subtractStrings(subtractStrings(abcd, ac), bd);
    
    // 合并结果: ac * 10^(2m) + adbc * 10^m + bd
    for (int i = 0; i < 2 * m; i++) {
        ac += "0";
    }
    for (int i = 0; i < m; i++) {
        adbc += "0";
    }
    
    string result = addStrings(ac, addStrings(adbc, bd));
    
    // 删除前导零
    int start = 0;
    while (start < result.size() - 1 && result[start] == '0') {
        start++;
    }
    
    return result.substr(start);
}//分组思想
int main(){
    string a,b;
    cin>>a>>b;
    cout<<mutiply(a,b);
   
}