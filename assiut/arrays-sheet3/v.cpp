// Author: Tahmid Zishan
#include <iostream>
using namespace std;

int main()
{
    int m, n;
    cin >> m >> n;
    int a[m], b[n];
    for (int i = 0; i < n; ++i) b[i] = 0;
    for (int i = 0; i < m; ++i){
        cin >> a[i];
        b[a[i]-1] += 1;
    }
    
    for (int i = 0; i < n; ++i) cout << b[i] << endl;
    
    return 0;
}
