// Author: Tahmid Zishan
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int ar, ag, ab;
    int br, bg, bb;
    cin >> ar >> ag >> ab;
    cin >> br >> bg >> bb;
    cout << max(ar, br) + max(ag, bg) + max(ab, bb) << ' ';
    cout << ar + ag + ab + br + bg + bb;
	return 0;
}
