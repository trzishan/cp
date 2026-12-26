// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/F
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;

void solve(){
	string a;
    cin >> a;
    int x = a.length();
    if (x <= 10) {
    	cout << a << endl;
    } else cout << a[0] << x - 2 << a[x-1] << endl;
    return;
}

int main(){
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
