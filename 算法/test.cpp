#include <iostream>
#include <vector>
using namespace std;

// 大顶堆结构体
struct MaxHeap {
    vector<int> data;  // 存储堆数据，data[0]作为哨兵
    int size;          // 当前堆中元素数量
    // 构造函数
    MaxHeap() {
        data.push_back(0);  // 索引0作为哨兵，堆的有效数据从索引1开始
        size = 0;
        
    }
    
    // 获取父节点索引
    int parent(int index) {
        return index / 2;
    }
    
    // 获取左孩子索引
    int leftChild(int index) {
        return index * 2;
    }
    
    // 获取右孩子索引
    int rightChild(int index) {
        return index * 2 + 1;
    }
    
    // 获取堆顶元素（不删除）
    int getTop() {
        if (size == 0) {
            cout << "堆为空！" << endl;
            return -1;
        }
        return data[1];
    }
    
    // 判断堆是否为空
    bool isEmpty() {
        return size == 0;
    }
    
    // 打印堆内容（用于调试）
    void printHeap() {
        cout << "堆内容（从索引1开始）：";
        for (int i = 1; i <= size; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};
struct LefttistTree{
int top;
int size=0;
LefttistTree left,right;
MaxHeap(int t):top(t){
left={};
right={};

}
void setsize(){
    size=min(left.size(),right.size())+1;
}
void check(){
if(left.size()<right.size()){
left.swap(right);
}
}


};
LefttistTree integrate(LefttistTree a,LefttistTree b){
    LefttistTree c(max(a.top(),b.top()));
    if(a.top()>b.top())a.left().swap(c.left());else{b.left().swap(c.left());}

    
}



int main() {
    MaxHeap heap;
    int inputVal;
    
    cout << "请输入非负整数序列构建大顶堆，以-1结束输入：" << endl;
    while (cin >> inputVal) {
        if (inputVal == -1) {
            break;
        }
        if (inputVal < 0) {
            cout << "输入包含负数，已忽略。" << endl;
            continue;
        }
        heap.insert(inputVal);
    }
    
    if (heap.isEmpty()) {
        cout << "堆为空。" << endl;
        return 0;
    }
    
    // 输出堆顶元素
    cout << "当前堆顶元素（最大值）为: " << heap.getTop() << endl;
    
    // 删除堆顶元素
    int removed = heap.removeTop();
    cout << "已删除堆顶元素: " << removed << endl;
    
    // 输出删除后的新堆顶
    if (!heap.isEmpty()) {
        cout << "删除后新的堆顶元素为: " << heap.getTop() << endl;
    } else {
        cout << "堆已为空。" << endl;
    }
    
    return 0;
}