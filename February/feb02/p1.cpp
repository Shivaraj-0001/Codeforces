#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        if(n%2==0) cout << -1;
        else {
            for(int p=0; p<=n/2; p++) {
                cout << 2*p+1 << " ";
            }
            long long m=2;
            for(int q=(n/2)+1; q<n; q++) {
                cout << m << " ";
                m+=2;
            }
        }
        cout << "\n";
    }



    return 0;
}