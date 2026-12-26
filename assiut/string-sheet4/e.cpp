// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/D
// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;

int main(){
    string a;
    cin >> a;
    long long sum = 0;
    // ascii value of 0 is 48 :)
    // coincidentally,
    // the summation of ascii values of
    // 351 is 153
    // or, maybe it was intentional by the problem setter
    // idk
    for (int i = 0; a[i] != '\0'; i++){
    	int c = (int) a[i] - (int) '0';
     	sum += c;
    }
    cout << sum;
    return 0;
}
