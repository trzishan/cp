// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/U
// Author: Tahmid Zishan
#include <iostream>
using namespace std;

int main()
{
    int m, n;
    cin >> m >> n;
    int a[m], b[n];
    for (int i = 0; i < m; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    int i = 0, j = 0;
    bool flag = 0;
    while (i < m && j < n){
        flag = 0;
        if (a[i] == b[j]){
            i++;
            j++;
            flag = 1;
            continue;
        }
        i++;
    }
    if (flag && j == n) cout << "YES";
    else cout << "NO";
    return 0;
}
