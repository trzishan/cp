// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/S
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);
    int m, n, x;
    cin >> m >> n;
    int a[m * n];
    for (int i = 0; i < m * n; ++i)
    {
        cin >> a[i];
    }

    cin >> x;
    for (int t : a)
    {
        if (t == x)
        {
            cout << "will not take number\n";
            return 0;
        }
    }
    cout << "will take number\n";
	return 0;
}
