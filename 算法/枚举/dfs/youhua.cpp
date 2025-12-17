#include<iostream>
#include<cmath>
using namespace std;

int s;
int n, k;
int cnt;
int arr[20];

bool Isprimer(int x) {
    if (x < 2) return false; // 小于2的数不是素数
    if (x == 2) return true; // 2是素数
    if (x % 2 == 0) return false; // 偶数不是素数（除了2）
    
    // 只需检查到sqrt(x)即可
    for (int i = 3; i * i <= x; i += 2) {
        if (x % i == 0) return false;
    }
    return true;
}

void dfs(int x, int m) {
    // 剪枝：如果已选数字个数 + 剩余数字个数 < k，不可能满足条件
    if (x + (n - m - 1) < k) return;
    
    if (x == k) {
        if (Isprimer(s)) {
            cnt++;
        }
        return;
    }
    
    // 组合数剪枝：i <= n - (k - x) 避免无效搜索[6](@ref)[7](@ref)
    for (int j = m + 1; j <= n - (k - x); j++) {
        s += arr[j];
        dfs(x + 1, j);
        s -= arr[j]; // 回溯
    }
}

int main() {
    cin >> n >> k;
    // 边界情况处理
    if (n == 0 || k == 0) {
        cout << 0;
        return 0;
    }
    if (k > n) {
        cout << 0;
        return 0;
    }
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cnt = 0;
    s = 0;
    dfs(0, -1);
    cout << cnt;
    
    return 0;
}
