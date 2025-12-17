#include<iostream>
using namespace std;
constexpr int SIZE = 1000000;
constexpr int M = 999997;

struct HashTable {
  struct Node {
    int next, value, key;
  } data[SIZE];

  int head[M];
  int size=0;

  int f(int key) { return (key % M + M) % M; }//hash桶

  int get(int key) {
    for (int p = head[f(key)]; p; p = data[p].next)//先找桶，从头节点搜索
      if (data[p].key == key) return data[p].value;//查找对应的key
    return -1;
  }

 void  modify(int key, int value) {
    for (int p = head[f(key)]; p; p = data[p].next)
      if (data[p].key == key)  data[p].value = value;
  }//修改操作相同

  void add(int key, int value) {
    if (get(key) != -1) return;
    data[++size] = Node{head[f(key)], value, key};//展现新Node
    head[f(key)] = size;//为新的头节点
    return;
  }
};
int main() {
    HashTable ht;
    
    // 测试添加操作
    ht.add(1, 100);
    ht.add(2, 200);
    ht.add(1000000, 300); // 测试大数字
    
    // 测试查找操作
    cout << "Key 1: " << ht.get(1) << endl; // 输出100
    cout << "Key 2: " << ht.get(2) << endl; // 输出200
    
    // 测试修改操作
    ht.modify(1, 150);
    cout << "After modify - Key 1: " << ht.get(1) << endl; // 输出150
    
    
    
    return 0;
}
