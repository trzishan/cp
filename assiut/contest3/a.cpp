// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/A
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

void solve()
{
	int a, b;
	cin >> a >> b;
	if (a == b) cout << "Square\n";
	else cout << "Rectangle\n";
	return;
}

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);
	int t;
	cin >> t;
	while (t--) solve();
	return 0;
}
