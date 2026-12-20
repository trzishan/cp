// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
	ios::sync_with_stdio(0);
    cin.tie(0);

    // ill take input of the first array
    // while taking input of the second array, ill check every value of the first array
    // if matched, ill change it to zero
    // if a match is not found, its not a permutation immediately
    // then ill traverse every value of the first array
    // if a single one of them is not zero, its not a permutaion

    int n;
    cin >> n;
    int a[n], b[n];
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    for (int i = 0; i < n; ++i){
        bool match = 0;
        for (int j = 0; j < n; j++){
            if (a[i] == b[j]){
                a[i] = 0;
                b[j] = 0;
                match = 1;
                break;
            }
            // cout << a[i] << ' ' << b[j] << ' ' << "match = " << match << endl;
        }
        if (!match){
            cout << "no";
            return 0;
        }
    }
    cout << "yes";

	return 0;
}
