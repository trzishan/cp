// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/H
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;

void solve(){
	string a;
    cin >> a;
    int x = a.length();
    for (int i = 0; i< x - 2; ++i){
    	if (a[i] == '0' && a[i+1] == '1' && a[i+2] == '0')
     	{
      		cout << "Good\n";
        	return;
      	} if (a[i] == '1' && a[i+1] == '0' && a[i+2] == '1')
       	{
      		cout << "Good\n";
      		return;
        }
    }
    cout << "Bad\n";
    return;
}

int main(){
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
