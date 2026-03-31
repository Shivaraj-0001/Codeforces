#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    cin >> n >> s;
    map<char, int> f;
    for(int i=0; i<n; i++) {
        f[s[i]]++;
    }

    bool flag=false;
    for(auto p : f) {
        if(p.second>=2) {
            flag=true;
            break;
        }
    }

    if(flag || n==1) cout << "YES\n";
    else cout << "NO\n"; 



    return 0;
}