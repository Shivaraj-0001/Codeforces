#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, m, k;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> m >> k;
        int freq;
        if(n%m==0) freq=n/m;
        else freq= (n/m)+1;

        if(k >= n-freq) cout << "NO\n";
        else cout << "YES\n";
    }

    return 0;
}