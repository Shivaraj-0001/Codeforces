#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    for(int i=0; i<t; i++) {
        string s;
        cin >> s;
        string ans = "";
        for(int j=0; j<s.size()-2; j++) {
            ans+=s[j];
        }
        ans+='i';

        cout << ans << "\n";
    }
}