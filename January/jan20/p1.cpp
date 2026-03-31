#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, a, b, c, r;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> a >> b >> c >> r;
        int ans = 0;

        if(c-r-min(a, b)>0) {
            ans+=c-r-min(a, b);
        }

        if(max(a, b)-(c+r)>0) {
            ans+=max(a, b)-(c+r);
        }

        if(c+r<min(a, b) || c-r>max(a, b)) {
            ans = max(a, b)-min(a, b);
        }
        

        cout << ans << "\n";
    }


    return 0;
}