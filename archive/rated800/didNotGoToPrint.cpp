// https://codeforces.com/contest/2275/problem/B
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    stack<int> mem;
    // to identify which docs didnt go to print, we have to identify which did
    // then we can mark those which went to print
    // the others, simply didnt
    // so we maintain a memory stack, and then just continue with the operations
    // the operations are simply implemented as described in the problem statement
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1') mem.push(i);
        if (s[i] == '2')
        {
            if (!mem.empty())
            {
                s[mem.top()] = '0';
                mem.pop();
            } else {
                s[i] = '0';
            }
        }
        if (s[i] == '3') s[i] = '0';
    }

    int size = 0;
    for (char x : s)
    {
        if (x != '0') size++;
    }

    cout << size << nl;
    for (int i = 0; i < n; i++)
    {
        if (s[i] != '0')
        {
            cout << i + 1 << ' ';
        }
    }
    cout << nl;
    // for (char x : s) cout << x << ' ';
	return;
}

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);
	int t;
	cin >> t;
	while (t--) solve();
	return 0;
}
