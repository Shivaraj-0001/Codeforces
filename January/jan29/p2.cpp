#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, l, r, d, u;
    cin >> t;
    while(t--) {
        cin >> l >> r >> d >> u;
        if(u+d==l+r && u==d && l==r) cout << "YES\n";
        else cout << "NO\n";
    }



    return 0;
}