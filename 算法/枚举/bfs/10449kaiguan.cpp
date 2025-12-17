#include<bits/stdc++.h>
using namespace std;

queue<int> q;
short l[1<<26]; // 记录到达每个状态所需的最小步数

// 改变灯的状态，x为当前状态，y为要操作的灯的位置
int qf(int x,int y){
    x ^= (1 << y);  // 改变当前灯
    if(y > 4) x ^= (1 << (y-5));    // 上
    if(y < 20) x ^= (1 << (y+5));   // 下  
    if(y % 5 != 0) x ^= (1 << (y-1)); // 左
    if(y % 5 < 4) x ^= (1 << (y+1)); // 右
    return x;
}

void bfs(){
    memset(l, -1, sizeof l);
    q.push((1<<25)-1); // 初始状态：所有灯都亮（25位全1）
    l[(1<<25)-1] = 0;
    
    while(!q.empty()){
        int t = q.front();
        q.pop();
        if(l[t] >= 6) continue; // 超过6步不再扩展
        
        for(int i = 0; i < 25; i++){
            int new_state = qf(t, i);
            if(l[new_state] == -1){
                l[new_state] = l[t] + 1;
                q.push(new_state);
            }
        }
    }
}

int main(){
    int n;
    cin >> n;
    bfs(); // 预处理所有状态
    
    while(n--){
        int state = 0; // 使用局部变量，避免命名冲突
        for(int i = 0; i < 5; i++){
            for(int j = 0; j < 5; j++){
                char ru;
                cin >> ru;
                if(ru == '1') { // 灯亮的位置设为1
                    state |= (1 << (i*5 + j));
                }
                // 灯灭的位置保持0
            }
        }
        cout << l[state] << endl;
    }
    return 0;
}

