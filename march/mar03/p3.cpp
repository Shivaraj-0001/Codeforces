#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m, l, r, t;
    cin >> t;
    while(t--) {
        cin >> n >> m >> l >> r;
        cout << -(m-min(r, m)) << " " << min(r, m) << "\n"; 
    }
    



    return 0;
}