// https://codeforces.com/problemset/problem/2284/A2
// Author: Tahmid Zishan

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int steps[n];
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        steps[i] = (int) pow(2, x);
    }

    sort (steps, steps + n, greater<int>());
    // sort (steps, steps + n);
    long long x_axis = 0,  y_axis = 0;
    for (int i = 0; i < n; i++)
    {
        if (x_axis > y_axis) y_axis += steps[i];
        else x_axis += steps[i];
    }

    cout << x_axis * y_axis;
    cout << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--) solve();
}
