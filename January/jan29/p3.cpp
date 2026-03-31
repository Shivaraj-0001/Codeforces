#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, s;
    cin >> t;
    while(t--) {
        cin >> n >> s;
        int a, minn=INT_MAX, maxx=INT_MIN;
        for(int i=0; i<n; i++) {
            cin >> a;
            minn = min(minn,a);
            maxx = max(maxx,a);
        }
        
        cout << (maxx-minn) + min(abs(s-minn), abs(s-maxx)) << "\n";
        
    }



    return 0;
}