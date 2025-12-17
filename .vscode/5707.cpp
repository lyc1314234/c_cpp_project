#include<iostream>
#include<cstdio>
using namespace std;

int main(){
    int s, v;
    cin >> s >> v;
    
    // 计算所需时间（向上取整）
    int t = 10 + (s + v - 1) / v;
    
    // 计算最晚出发时间（8:00前到达）
    int total_minutes = 8 * 60 - t;  // 转换为分钟计算
    
    if(total_minutes < 0){
        total_minutes += 24 * 60;  // 如果超过当天8:00，推到前一天
    }
    
    int hours = total_minutes / 60;
    int minutes = total_minutes % 60;
    
    printf("%02d:%02d", hours, minutes);
    return 0;
}