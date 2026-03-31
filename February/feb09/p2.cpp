#include <bits/stdc++.h>
using namespace std;

int main () {
    string s, ans;
    cin >> s;
    long long n = stoll(s);
    if(n>=0) cout << n << "\n";
    else {
        if(s.length()==2) cout << 0 << "\n";
        else {
            if(s[s.length()-1]>s[s.length()-2]) ans=s.substr(0, s.length()-1);
            else ans=s.substr(0, s.length()-2)+s[s.length()-1];

            if(ans=="-0") cout << 0 << "\n";
            else cout << ans << "\n";
        }

    } 


    return 0;
}