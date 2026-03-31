#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, m, q, q1;
    cin >> t;
    while(t--) {
        cin >> n >> m >> q;
        int b[m];
        for(int i=0; i<m; i++) {
            cin >> b[i];
        }
        cin >> q1;

        int p1=0, p2=n+1, p;
        bool f=false;
        for(int i=0; i<m; i++) {
            if(b[i]<=q1) {
                p1 = max(b[i], p1);
            }

            if(b[i]>=q1) {
                p2 = min(b[i], p2);
            }

            if(b[i]==q1) f=true;
        }
        // cout << p1 << " " << p2 << "\n";
        p = p2-p1-1;
        if(p%2!=0) p++;

        if(f) cout << 0 << "\n";
        else {
            if(p1==0) cout << p2-1 << "\n";
            else if(p2==n+1) cout << n-p1 << "\n";
            else cout << p/2 << "\n";
        }
    }




    return 0;
}





