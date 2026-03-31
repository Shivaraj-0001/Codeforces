#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, a;
    cin >> n;
    bool f=false;
    while(n--) {
        cin >> a;
        if(a==1) f=true;
    }

    if(f) cout << -1 << "\n";
    else cout << 1 << "\n";

    return 0;
}