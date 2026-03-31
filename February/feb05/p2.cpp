#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, a, b, c;
    cin >> t;
    long long ans=0;
    while(t--) {
        cin >> a >> b >> c;
        if(a+b+c>=2) ans++;
    }

    cout << ans << "\n";


    return 0;
}