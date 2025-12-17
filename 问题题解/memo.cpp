#include <unordered_map>
using namespace std;
//降低时间复杂度 空间换时间
unordered_map<int, int> memo;

int fib_memo(int n) {
    if (n <= 1) return n;
    
    // 如果已经计算过，直接返回结果
    if (memo.find(n) != memo.end()) {
        return memo[n];
    }
    
    // 计算并存储结果
    memo[n] = fib_memo(n-1) + fib_memo(n-2);
    return memo[n];
}