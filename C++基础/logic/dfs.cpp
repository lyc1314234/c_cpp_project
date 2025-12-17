#include <bits/stdc++.h>
using namespace std;
int dx[4] = {0, -1, 0, 1}, dy[4] = {1, 0, -1, 0}, n, a[15][15], m = 1; //注意方向数组

void dfs(int x, int y, int f) { //x和y是当前坐标，f表示方向数组的下标
	a[x][y] = m++; //填数
	for (int i = 0; i < 4; i++) {
		int tx = dx[f % 4] + x, ty = y + dy[f % 4]; //下一个坐标
		if (tx > 0 && tx <= n && ty <= n && ty > 0 && a[tx][ty] == 0) {
			dfs(tx, ty, f);
			return; //填完直接return，防止继续进行循环
		} else
			f++; //到头了
	}
}//子嵌套

int main() {
	cin >> n;
	dfs(1, 1, 0);
	for (int i = 1; i <= n; i++) { //输出矩阵
		for (int j = 1; j <= n; j++)
			cout << setw(3) << a[i][j]; //调用setw
		cout << endl;
	}
	return 0;
}
