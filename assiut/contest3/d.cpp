// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/D
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);
	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; ++i) cin >> a[i];
	sort(a, a+n);
	// for (int x : a) cout << x << ' ';

    int count = 0;
    for (int i = n - 1; i > 0; --i){
        int j = 0;
        while (a[i-1-j] == a[i] - 1)
        {
            j++;
        }
        count += j;
        // i -= j - 1;
    }

    cout << count;
	return 0;
}
