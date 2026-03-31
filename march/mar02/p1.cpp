#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        long long tmax=INT_MIN, a, tsum=0, ans=0;
        while(n--) {
            cin >> a;
            tsum+=a;
            tmax = max(tmax, a);
            if(tmax == tsum-tmax) ans++;
        }

        cout << ans << "\n";

    }



    return 0;
}