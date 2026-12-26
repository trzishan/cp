// Author: Tahmid Zishan
#include <iostream>
#include <cmath>
using namespace std;

void solve(){
    int n, even = 0, odd = 0;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; ++i){
        cin >> a[i];
        if (a[i] % 2 == 0) even++;
        else odd++;
    }
    
    if (n % 2 == 0){
        int ans = abs(even - odd);
        if (ans % 2 == 0) cout << ans / 2 << endl;
        else cout << ans << endl;
    } else cout << -1 << endl;
    return;
}

int main()
{
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
