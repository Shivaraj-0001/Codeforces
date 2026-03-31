#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    string s;
    cin >> t;
    while(t--) {
        cin >> s;
        long long ans = 0;
        if(s[0]!='s') {
            s[0]='s';
            ans++;
        }

        if(s[s.size()-1]!='s') {
            s[s.size()-1]='s';
            ans++;
        }

        for(int i=1; i<s.size()-1; i++) {
            if(s[i]=='u' && s[i+1]!='s') {
                s[i+1]='s';
                ans++;
                i++;
            }
        }

        cout << ans << "\n";

    }
    



    return 0;
}