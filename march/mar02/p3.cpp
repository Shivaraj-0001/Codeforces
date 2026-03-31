#include <bits/stdc++.h>
using namespace std;

int main () {
    long long t, x, y, a;
    cin >> t;
    while(t--) {
        cin >> x >> y >> a;
        double a5 = (a%(x+y)) + 0.5;
        
        if(a5<=x) cout << "NO\n";
        else cout << "YES\n";
    }




    return 0;
}