#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        int maxv = INT_MIN;
        for(int i=0; i<n; i++) {
            cin >> a;
            maxv = max(maxv, a);
        }
        cout << n*maxv << "\n";
    }

    return 0;
}