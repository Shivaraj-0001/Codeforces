#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, x, y, k;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> x >> y >> k;
        if(x>=y) {
            cout << 0 << " " << 0 << " " << y << " " << y << "\n" << y << " " << 0 << " " << 0 << " " << y << "\n";
        } else {
            cout << 0 << " " << x << " " << x << " " << 0 << "\n" << 0 << " " << 0 << " " << x << " " << x << "\n";
        }
    }


    return 0;
}