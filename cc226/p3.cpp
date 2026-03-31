#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a, b;
    cin >> t;
    while(t--) {
        cin >> n >> a >> b;

        while(n/a>0) {
            n = (n/a)*b + n%a;
        }

        cout << n << "\n";
    }


    

    return 0;
}