#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
//填坑法
int n, k;
const int maxN = 5000000;
int arr[maxN];

void quickSelect(int l, int r, int k) {
    if (l >= r) {
        cout << arr[l];
        return;
    }
    
    // 随机选择基准值，避免最坏情况
    int pivotIndex = l + rand() % (r - l + 1);
    int pivot = arr[pivotIndex];
    
    // 将基准值交换到开头
    swap(arr[l], arr[pivotIndex]);
    
    int i = l, j = r;
    while (i < j) {
        // 从右向左找第一个小于基准值的元素
        while (i < j && arr[j] >= pivot) j--;
        if (i < j) {
            arr[i] = arr[j];
            i++;
        }
        
        // 从左向右找第一个大于等于基准值的元素
        while (i < j && arr[i] < pivot) i++;
        if (i < j) {
            arr[j] = arr[i];
            j--;
        }
    }//i:我只允许脚下的比pivot小
    
    arr[i] = pivot;
    
    // 根据基准值的位置决定递归方向
    if (k < i) {
        quickSelect(l, i - 1, k);
    } else if (k > i) {
        quickSelect(i + 1, r, k);
    } else {
        cout << arr[i];
    }
}

int main() {
    // 加速输入输出
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // 初始化随机数种子
    srand(time(0));
    
    quickSelect(0, n - 1, k);
    
    return 0;
}