// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/E
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;

int main()
{
	// ill will record how much i have to change if i want to keep the first
	// element positive and alternate the rest
	// ill do the same to keep the first element negative and alternate the rest
	// ill print the minimum
	// first one positive means 0, 2, 4, .. .. is positive
	// change otherwise
	// first one negative means 0, 2, 4, ... ... is negative
	// change otherwise
	int n, firstNegative = 0, firstPositive = 0;
    cin >> n;
    int a[n];

    for (int i = 0; i < n; ++i){
        cin >> a[i];

        if (i % 2 == 0 && a[i] < 0) {
       		firstPositive++;
        } else if (i % 2 == 1 && a[i] > 0) {
        	firstPositive++;
        }

        if (i % 2 == 0 && a[i] > 0) {
       		firstNegative++;
        } else if (i % 2 == 1 && a[i] < 0) {
        	firstNegative++;
        }
    }

    cout << min(firstNegative, firstPositive);
    return 0;
}
