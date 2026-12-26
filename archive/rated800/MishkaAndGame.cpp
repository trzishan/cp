// https://codeforces.com/problemset/problem/703/A
// Author: Tahmid Zishan

#include <bits/stdc++.h>
using namespace std;

int main(){
	int t, mishka = 0, chris = 0;
	cin >> t;

	while (t--){
		int m, c;
		cin >> m >> c;
		if (m > c) mishka++;
		else if (c > m) chris++;
	}

	if (mishka > chris) cout << "Mishka";
	else if (chris > mishka) cout << "Chris";
	else cout << "Friendship is magic!^^";
}
