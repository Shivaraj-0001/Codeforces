#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, t, k, d, nt;
    cin >> n >> t >> k >> d;

    nt = (n/k)*t;
    if(n%k!=0) nt+=t;

    if(nt>t && d<(nt-t)) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}