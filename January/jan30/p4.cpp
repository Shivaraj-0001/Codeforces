#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, q, v, a, b, idx;
    cin >> t;
    string s;
    while(t--) {
        cin >> s;
        cin >> q;
        string temp=s;
        for(int j=0; j<q; j++) {
            cin >> a >> b;
            if(b==1) temp[a-1]='1';
            else temp[a-1]='0';
            idx = temp.find("1100");
            if(idx != string::npos) cout << "YES\n";
            else cout << "NO\n";
        }
    }



    return 0;
}