#include <iostream>
#include <vector>
using namespace std;

// 回溯函数
void backtrack(vector<int>& nums, int start, vector<vector<int>>& result) {
    if (start == nums.size()) {
        result.push_back(nums); // 找到一个排列，存入结果
        return;
    }
    for (int i = start; i < nums.size(); i++) {
        swap(nums[start], nums[i]);      // 交换，固定当前位置的元素
        backtrack(nums, start + 1, result); // 递归处理后续位置
        swap(nums[start], nums[i]);      // 回溯，撤销之前的交换
    }
}

// 主函数：生成所有排列
vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> result;
    backtrack(nums, 0, result);
    return result;
}

int main() {
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> allPermutations = permute(nums);
    
    for (const auto& perm : allPermutations) {
        for (int num : perm) {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}
