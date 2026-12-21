// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Z
// Author: Tahmid Zishan
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);
	int n, q;
	cin >> n >> q;
	int a[n];
	for (int i = 0; i < n; ++i) cin >> a[i];

	sort(a, a+n);
	for (int i = 0; i < q; i++)
	{
		int x;
		cin >> x;
		if (binary_search(a, a+n, x)){
			cout << "found\n";
		} else cout << "not found\n";
	}
	return 0;
}
