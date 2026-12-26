// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/B
// Author: Tahmid Zishan
#include <iostream>
#include <string>
using namespace std;

int main(){
    string a;
    getline(cin, a);
    for (char c: a){
    	if (c == '\\') break;
     	cout << c;
    }
    return 0;
}
