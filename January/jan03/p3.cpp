#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, y, r;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> y >> r;
        int ans = r+(y/2);
        if(ans<n) {
            cout << ans << "\n";
        } else {
            cout << n << "\n";
        }
    }

    return 0;
}