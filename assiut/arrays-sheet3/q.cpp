// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Q
// Author: Tahmid Zishan

#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int a[n];
    long long subs = 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    bool valid = 1;


    // full pass
    for (int i = 0; i < n; i++){
        // for each
        for (int j = i; j < n; j++){

            // for each subarray
            valid = 1;
            int prev = a[i]; // subarray starts from i, j changes
            for (int k = i; k <= j; k++){
                // cout << a[k] << ' ';
                if (prev > a[k]){
                    valid = 0;
                }
                prev = a[k];
            }
            // cout << endl;
            if (valid){
                subs++;
                // cout << "\nvalid\n";
            }
        }
    }
    cout << subs << endl;
    return;
}

int main()
{
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
