#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, d, s;
    cin >> t;
    while(t--) {
        cin >> n;
        int ans = INT_MAX, temp;
        while(n--) {
            cin >> d >> s;
            temp = (s/2)+d-1;
            if(s%2!=0) temp++;
            ans = min(temp, ans);
        }

        cout << ans << "\n";
    }

    return 0;
}