// https://codeforces.com/contest/1850/problem/G
// Author: Tahmid Zishan

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    // so, two points should be colinear or at 45 degree to each other
    // calling colinear if (x1 - x2) == 0 || (y1 - y2) == 0
    int n;
    cin >> n;
    int x[n], y[n];
    for (int i = 0; i < n; i++) cin >> x[i] >> y[i];

    int combinations = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int xGap = x[i] - x[j];
            int yGap = y[i] - y[j];
            if (xGap == yGap ||(xGap == 0 || yGap == 0)) combinations += 2;
        }
    }

    cout << combinations << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--) solve();
}
