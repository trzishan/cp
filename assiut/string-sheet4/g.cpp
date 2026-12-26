// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/G
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;

int main(){
    string a;
    getline(cin, a);
    int x = a.length();
    for (int i = 0; i < x; i++){
   		if (a[i] == ',') {
     		cout << ' ';
     	}	else if (a[i] > 'Z') {
      		cout << (char) (a[i] - 32);
      	} else cout << (char) (a[i] + 32);
    }
    // cout << a;
    return 0;
}
