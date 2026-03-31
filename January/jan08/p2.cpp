#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, x, k;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> x >> k;
        if(x%k == 0) {
            cout << 2 << "\n";
            cout << 1 << " " << x-1 << "\n";
        } else {
            cout << 1 << "\n";
            cout << x << "\n";
        }
    }

    return 0;
}