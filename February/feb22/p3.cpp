// Skibidus and Fanum Tax(easy version)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, m;
    cin >> t;
    while(t--) {
        cin >> n >> m;
        int a[n], b;
        for(int i=0; i<n; i++) {
            cin >> a[i];
        }

        cin >> b;

        a[0] = min(a[0], b-a[0]);

        for(int k=1; k<n-1; k++) {
            if(b-a[k]>=a[k-1] && b-a[k]<=a[k+1] && b-a[k]<a[k]) {
                a[k] = b-a[k];
            }
        }

        a[n-1]=max(a[n-1], b-a[n-1]);

        

        bool f=true;
        for(int p=0; p<n-1; p++) {
            if(a[p]>a[p+1]) {
                f=false;
                break;
            }
        }
        
        if(f) cout << "YES\n";
        else cout << "NO\n";
    }
 
    return 0;
}