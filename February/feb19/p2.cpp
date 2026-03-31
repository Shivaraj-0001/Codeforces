#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a, b, g, tot;
    cin >> t;
    while(t--) {
        cin >> n >> a >> b;
        g=0, tot=0;
        if(b<a) {
            cout << 1 << "\n";

        } else {
            if(n%a!=0) cout << (n/a)+1 << "\n";
            else cout << n/a << "\n";
        }
        

    }



    return 0;
}