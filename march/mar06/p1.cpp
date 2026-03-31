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

        int a1, b1;
        for(int k=0; k<n; k++) {
            a1 = a[k];
            b1 = b[k];
            a[k] = min(a1, b1);
            b[k] = max(a1, b1);
        }

        long long sum = 0;
        for(int p=0; p<n-1; p++) {
            sum += (abs(a[p]-a[p+1]) + abs(b[p]-b[p+1])) ;
        }

        cout << sum << "\n";
    }



    return 0;
}