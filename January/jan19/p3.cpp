#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a, b;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> a >> b;
        cout << n-min(a, b)+1 << "\n";
    }

    return 0;
}