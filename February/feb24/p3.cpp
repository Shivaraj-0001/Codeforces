#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    string s;
    while(t--) {
        cin >> n >> s;
        int idx = n;
        for(int i=0; i<n-1; i++) {
            if(s[i]=='*' && s[i+1]=='*') {
                idx=i;
                break;
            }
        }

        long long ans =0;
        for(int j=0; j<idx; j++) {
            if(s[j]=='@') ans++;
        }

        cout << ans << "\n";

    }



    return 0;
}