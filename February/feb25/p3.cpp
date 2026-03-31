#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        int a[n], b[n];
        for(int i=0; i<n; i++) {
            cin >> a[i];
        }

        for(int j=0; j<n; j++) {
            cin >> b[j];
        }

        long long ans = 0;
        for(int k=0; k<n; k++) {
            if(a[k]>b[k]) ans+=a[k]-b[k];
        }

        cout << ans+1 << "\n";
    }




    return 0;
}