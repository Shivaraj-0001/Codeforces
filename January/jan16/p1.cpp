#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, m;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> m;
        int a, b, c, d;
        bool flag = false;
        for(int j=0; j<n; j++) {
            cin >> a >> b >> c >> d;
            if(c==b) {
                flag = true;
            }
        }

        if(m%2==0 && flag) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}