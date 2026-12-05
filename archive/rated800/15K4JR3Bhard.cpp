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


    // my initial thought was to alternate turn to take steps in x axis and y axis
    // but that had a problem
    // lets say my steps are 16 16 16 4 2 1, total 55
    // then x = 16 + 16 + 2 = 34
    // y = 16 + 4 + 1 = 21
    // whereas the solution should have been closer to 55 / 2 each
    // in this case, we should keeps the values of x and y as close as possible
    // so, whenever a value grows bigger, we must add to the other variable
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
