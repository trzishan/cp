// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/T
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);
    int n, primary = 0, secondary = 0;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            int x;
            cin >> x;
            if (i == j) primary += x;
            if (i + j == n - 1) secondary += x;
        }
    }

    int diff = primary - secondary;
    (diff > 0) ? cout << diff : cout << -1 * diff;
	return 0;
}
