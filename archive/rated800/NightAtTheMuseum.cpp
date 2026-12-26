// https://codeforces.com/problemset/problem/731/A
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;

int main(){
	string s;
	cin >> s;
	char current = 'a';
	int total = 0;
	for (char target : s){

		int steps = abs(target - current);
		if (steps > 13){
			steps = 13 - (steps % 13);
		}

		// cout << (int) current << ' ' << (int) target << ' ' << steps << endl;
		current = target;
		total += steps;
	}

	cout << total;
	return 0;
}
