// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/C
// Author: Tahmid Zishan
#include <iostream>
#include <string>
using namespace std;

int main(){
    string a, b;
    cin >> a >> b;

    //In C++, string comparison works character-by-character
    // from left to right using lexicographical (dictionary) order,
    // where each character is evaluated by its underlying
    // numerical ASCII value.

    // First mismatch determines the result.
    // C++ compares characters at matching indices
    // (0, 1, 2, etc.) until it finds two that differ.
    // The string with the smaller ASCII value
    // at that first mismatch is considered the smaller string.
    // If all characters match up to the end of the shorter string,
    // the shorter string is considered smaller
	if (a < b) cout << a;
	else cout << b;
    return 0;
}
