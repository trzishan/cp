// https://codeforces.com/problemset/problem/2284/A1
// Author: Tahmid Zishan

#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    (n % 2 == 0) ? cout << (n / 2) * (n / 2) : cout << (n / 2) * (n / 2 + 1);
    cout << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--) solve();
}
