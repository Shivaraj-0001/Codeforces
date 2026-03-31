#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        if(n%2==0) {
            for(int i=0; i<(n-1)/2; i++) {
                cout << -1 << " " << 3 << " ";
            }
            cout << -1 << " " << 2 << "\n";
        } else {
            for(int i=0; i<n/2; i++) {
                cout << -1 << " " << 3 << " ";
            }
            cout << -1 << "\n";
        }
    }


    return 0;
}