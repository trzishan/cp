// Author: Tahmid Zishan

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int length, counter = 0;
    string s;
    cin >> length;
    cin >> s;
    char x = s[0];
    for (auto it = s.begin(); it != s.end(); ++it)
    {
        if (*it == '1') continue;
        if (*it != x)
            {
                counter++;
                *it = '1';
            }
        x = *it;
    }

    cout << length - counter << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--) solve();
}
