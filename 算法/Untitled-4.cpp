#include<iostream>
#include<vector>
using namespace std;

bool check(vector<vector<bool>>& arr){  
    for(int i = 0; i < arr.size(); i++) {
        for(int j = 0; j < arr[i].size(); j++) {
            if(arr[i][j] == 0) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    
    vector<vector<bool>> a;
    
    
    for(int i = 0; i < 6; i++) {
        for(int j = 0; j < 6; j++) {
            bool t;
            cin >>t;
            a[i][j]=t;
        }
    }
    
    cout << check(a); 
    return 0;
}
