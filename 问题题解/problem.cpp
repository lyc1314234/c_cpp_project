#include<iostream>
#include<string>
using namespace std;

int main(){
    string s, line;
    
    // 读取所有行
    cin >> line;
    int n = line.size();
    s = line;
    
    for(int i = 1; i < n; i++){
        cin >> line;
        s += line;
    }
    
    cout << n << " ";
    
    char current = s[0];
    int count = 1;
    
    for(int i = 1; i < n * n; i++){
        if(s[i] == current){
            count++;
        } else {
            cout << count << " ";
            current = s[i];
            count = 1;
        }
    }
    cout << count;
    
    return 0;
}