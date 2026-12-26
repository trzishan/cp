// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/B
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

void reverse(int * a, int l, int r){
	while (l < r){
		int temp;
		temp = a[l];
		a[l] = a[r];
		a[r] = temp;
		l++, r--;
	}
}

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++){
		cin >> a[i];
		if (a[i] == 0 && i > 0){
			reverse(a, 0, i-1);
		}
	}

	for (int x : a) cout << x << ' ';
	return 0;
}
