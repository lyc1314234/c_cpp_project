#include<bits/stdc++.h>
using namespace std;

vector<int> v; // 自动扩容的动态数组

int main(){
    // 1. 初始化方式的补充
    cout << "=== 多种初始化方式 ===" << endl;
    vector<int> v1 = {1, 2, 3, 4, 5}; // 列表初始化
    vector<int> v2(5, 10); // 创建5个元素，每个都是10
    vector<int> v3(v1.begin(), v1.begin() + 3); // 用迭代器范围初始化
    vector<int> v4(v1); // 拷贝构造
    
    v.resize(5); // 重置大小为5，新元素默认初始化为0
    
    // 2. 输入数据的多种方式
    cout << "\n=== 添加数据 ===" << endl;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.emplace_back(4); // 比push_back更高效，直接构造
    
    // 3. 迭代器详解
    cout << "\n=== 迭代器操作 ===" << endl;
    vector<int>::iterator p;
    p = v.begin();
    cout << "第一个元素: " << *p << endl;
    
    // 多种迭代器遍历方式
    cout << "迭代器遍历:" << endl;
    for(p = v.begin(); p != v.end(); ++p){
        cout << *p << " ";
    }
    cout << endl;
    
    // 反向迭代器
    cout << "反向遍历: ";
    for(auto rit = v.rbegin(); rit != v.rend(); ++rit){
        cout << *rit << " ";
    }
    cout << endl;
    
    // 4. 容量相关操作
    cout << "\n=== 容量信息 ===" << endl;
    cout << "大小: " << v.size() << endl;
    cout << "容量: " << v.capacity() << endl; // 当前分配的内存能容纳的元素数量
    cout << "是否为空: " << (v.empty() ? "是" : "否") << endl;
    
    // 5. 元素访问的多种方式
    cout << "\n=== 元素访问 ===" << endl;
    cout << "首元素: " << v.front() << endl;
    cout << "尾元素: " << v.back() << endl;
    cout << "下标访问 v[1]: " << v[1] << endl;
    cout << "at()访问 v.at(2): " << v.at(2) << endl; // 会进行边界检查
    
    // 6. 插入操作扩展
    cout << "\n=== 插入操作 ===" << endl;
    v.insert(v.begin() + 1, 5); // 在第二个位置插入5
    v.insert(v.begin() + 2, 3, 8); // 插入3个8
    
    // 插入另一个vector的元素
    vector<int> insert_data = {100, 200};
    v.insert(v.end(), insert_data.begin(), insert_data.end());
    
    // 7. 删除操作扩展
    cout << "\n=== 删除操作 ===" << endl;
    v.erase(v.begin() + 1, v.begin() + 4); // 删除区间 [1,4)
    v.pop_back(); // 删除最后一个元素
    
    // 删除特定条件的元素（需要包含<algorithm>）
    v.erase(remove(v.begin(), v.end(), 8), v.end()); // 删除所有8
    
    // 8. 索引遍历（更安全的方式）
    cout << "\n=== 索引遍历 ===" << endl;
    for(int i = 0; i < v.size(); ++i){
        cout << "v[" << i << "] = " << v[i] << endl;
    }
    
    // 9. 范围for循环（C++11）
    cout << "\n=== 范围for循环 ===" << endl;
    for(auto &element : v){
        cout << element << " ";
        element += 1; // 可以修改元素
    }
    cout << endl;
    
    // 10. 算法操作示例
    cout << "\n=== 算法操作 ===" << endl;
    
    // 排序
    vector<int> sort_vec = {5, 3, 1, 4, 2};
    sort(sort_vec.begin(), sort_vec.end());
    cout << "排序后: ";
    for(auto x : sort_vec) cout << x << " ";
    cout << endl;
    
    // 查找
    auto find_it = find(v.begin(), v.end(), 2);
    if(find_it != v.end()){
        cout << "找到元素2，位置: " << distance(v.begin(), find_it) << endl;
    }
    
    // 累加
    int sum = accumulate(v.begin(), v.end(), 0);
    cout << "所有元素和: " << sum << endl;
    
    // 11. 去重操作详解
    cout << "\n=== 去重操作 ===" << endl;
    vector<int> v0 = {1, 1, 2, 2, 2, 3, 4, 4, 4, 5};
    
    cout << "去重前: ";
    for(auto x : v0) cout << x << " ";
    cout << endl;
    
    // unique将不重复元素移到前面，返回新的逻辑结尾
    auto unique_end = unique(v0.begin(), v0.end());
    
    cout << "unique后: ";
    for(auto x : v0) cout << x << " ";
    cout << endl;
    
    // 删除重复元素
    v0.erase(unique_end, v0.end());
    
    cout << "去重后: ";
    for(auto x : v0) cout << x << " ";
    cout << endl;
    
    // 12. 二维vector
    cout << "\n=== 二维vector ===" << endl;
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    for(int i = 0; i < matrix.size(); i++){
        for(int j = 0; j < matrix[i].size(); j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    
    // 13. 性能优化技巧
    cout << "\n=== 性能技巧 ===" << endl;
    
    // 预先分配足够空间避免重复扩容
    vector<int> optimized_vec;
    optimized_vec.reserve(1000); // 预分配容量，但不改变size
    
    // 移动语义（C++11）
    vector<int> source = {1, 2, 3, 4, 5};
    vector<int> destination = move(source); // 移动构造，不复制数据
    
    cout << "移动后source大小: " << source.size() << endl; // 0
    cout << "移动后destination大小: " << destination.size() << endl; // 5
    
    // 14. 交换操作
    vector<int> a = {1, 2, 3};
    vector<int> b = {4, 5, 6};
    a.swap(b); // 高效交换，不复制元素
    
    // 15. 清空和释放内存
    vector<int> temp(1000, 1);
    cout << "清空前容量: " << temp.capacity() << endl;
    
    temp.clear(); // 清空元素，但容量不变
    cout << "clear后容量: " << temp.capacity() << endl;
    
    vector<int>().swap(temp); // 真正释放内存的技巧
    cout << "swap后容量: " << temp.capacity() << endl;
    
    return 0;
}