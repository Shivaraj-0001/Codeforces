#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k, t=0, maxt=0;
    string s;
    cin >> n >> k >> s;
    for(int i=0; i<n; i++) {
        if(s[i]=='#') t++;
        else {
            maxt = max(maxt, t);
            t=0;
        }
    }
    maxt = max(maxt, t);

    if(maxt<k) cout << "YES\n";
    else cout << "NO\n";
    


    return 0;
}