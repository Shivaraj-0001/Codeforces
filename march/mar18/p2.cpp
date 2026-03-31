#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    cin >> n >> s;
    if(n>26) {
        cout << -1 << "\n";
        return 0;
    }

    map<char, int> f;
    for(int i=0; i<n; i++) {
        f[s[i]]++;
    }

    int ans = 0;
    for(auto p : f) {
        ans+=p.second-1;
    }

    cout << ans << "\n";


    return 0;
}