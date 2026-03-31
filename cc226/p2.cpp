#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, x, y, n;
    cin >> t;
    while(t--) {
        cin >> x >> y >> n;
        cout << max(0, x-(y*n)) << "\n";
    }


    return 0;
}