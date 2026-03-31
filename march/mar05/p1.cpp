#include <bits/stdc++.h>
using namespace std;

int main () {
    string s, t;
    cin >> s >> t;
    if(s.size() != t.size()) {
        cout << "NO\n";
        return 0;
    }

    int f, g;
    bool flag = true;
    for(int i=0; i<s.size(); i++) {
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u') f=1;
        else f=0;

        if(t[i]=='a' || t[i]=='e' || t[i]=='i' || t[i]=='o' || t[i]=='u') g=1;
        else g=0;

        if(f!=g) {
            flag = false;
            break;
        }
    }

    if(flag) cout << "Yes\n";
    else cout << "No\n";



    return 0;
}