// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Y
// Author: Tahmid Zishan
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
	long long sum[n];
	for (int i = 0; i < n; ++i){
		cin >> a[i];
		if (i > 0){
			sum[i] = sum[i-1] + a[i];
		} else sum[i] = a[i];
	}

	// for (int i = 0; i < n; i++) cout << sum[i] << ' ';
	// cout << endl << endl;

	for (int i = 0; i < q; i++)
	{
		int l, r;
		cin >> l >> r;
		r -= 1;
		l -= 1;
		if (l == 0) cout << sum[r] << nl;
		else cout << sum[r] - sum[l-1] << nl;
	}
	return 0;
}
