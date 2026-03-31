#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        long long ans = 0;
        for(int p=1; p<n; p++) {
            for(int q=1; q<n; q++) {
                if(p+q==n) ans++;
            }
        }

        cout << ans << "\n";
    }



    return 0;
}