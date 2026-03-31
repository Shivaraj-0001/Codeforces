#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, k;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> k;
        string s;
        cin >> s;
        int k1 = 0, ans=0;
        for(int j=0; j<n; j++) {
            if(s[j]=='1' || k1>0) {
                if(s[j]=='1') {
                    k1 = k;
                } else {
                    k1--;
                }
            } else {
                ans++;
                k1=0;
            }
        } 

        cout << ans << "\n";
    }


    return 0;
}