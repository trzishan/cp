// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/X
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define no cout << "no\n"; return 0

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int m, n, x, y;
	cin >> m >> n;
	char a[m][n];
	for (int i = 0; i < m; ++i) {
		for (int j = 0; j < n; ++j) {
		    cin >> a[i][j];
		}
	}

	cin >> x >> y;
	x--, y--;
	if (x > 0 && y > 0){
		// cout << "x > 0 && y > 0\n";
		if (a[x-1][y-1] != 'x'){
			no;
		}
	}
	if (y > 0){
		// cout << "y > 0\n";
		if (a[x][y-1] != 'x'){
			no;
		}
	}
	if (x < m - 1 && y > 0){
		// cout << "x < m - 1 && y > 0\n";
		if (a[x+1][y-1] != 'x'){
			no;
		}
	}
	if (x > 0){
		// cout << "x > 0\n";
		if (a[x-1][y] != 'x'){
			no;
		}
	}
	if (x < m - 1){
		// cout << "x < m - 1\n";
		if (a[x+1][y] != 'x'){
			no;
		}
	}
	if (x > 0 && y < n - 1){
		// cout << "x > 0 && y < n - 1\n";
		if (a[x-1][y+1] != 'x'){
			no;
		}
	}
	if (y < n - 1){
		// cout << "y < n - 1\n";
		if (a[x][y+1] != 'x'){
			no;
		}
	}
	if (x < m - 1 && y < n - 1){
		// cout << "x < m - 1 && y < n - 1\n";
		if (a[x+1][y+1] != 'x'){
			no;
		}
	}
	cout << "yes";
	return 0;

	// for (int i = 0; i < m; ++i){
	// 	for (int j = 0; j < n; ++j){
	// 		cout << a[i][j] << ' ';
	// 	}
	// }
	// // return 0;
}
