#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, q, k, a;
    cin >> t;
    long long z = 0;
    while(t--) {
        cin >> n >> k >> q;
        long long ans = 0, temp=0;
        while(n--) {
            cin >> a;
            if(a<=q) temp++;
            else if(temp>=k) {
                int num = k;
                for(int j=0; j<temp-k+1; j++) {
                    ans = ans + max(z, temp-num+1);
                    num++;
                }
                temp=0;
            } else temp=0;
        }

        if(temp>=k) {
            int num = k;
                for(int j=0; j<temp-k+1; j++) {
                    ans = ans + max(z, temp-num+1);
                    num++;
                }
        }
        cout << ans << "\n";
    }



    return 0;
}