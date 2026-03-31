#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        map<int, int> f;
        while(n--) {
            cin >> a;
            f[a]++;
        }

        int dc=0, mf=0;
        for(auto p : f) {
            dc++;
            mf = max(mf, p.second);
        }

        cout << max((min(dc-1, mf)), (min(dc, mf-1))) << "\n";
    }



    return 0;
}