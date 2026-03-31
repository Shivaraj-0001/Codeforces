#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, s, x;
    cin >> t >> s >> x;
    int idx=1, i=t;
    bool f=false;
    while(i<=x) {
        
        // cout << t << " " << (idx/2)*s << " " << idx%2 << " " << i << "\n";
        i = t + ((idx/2)*s);
        if(idx!=1) {
            i+=idx%2;
        }
        if(i==x) {
            f=true;
            break;
        }
        
        
        
        idx++;
    }
    cout << "\n";

    if(f) cout << "YES\n";
    else cout << "NO\n";


    return 0;
}