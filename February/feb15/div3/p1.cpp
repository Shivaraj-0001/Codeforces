#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        bool f=false;
        while(n--) {
            cin >> a;
            if(a==67) f=true;
        }
        if(f) cout << "YES\n";
        else cout << "NO\n";
    }




    return 0;
}