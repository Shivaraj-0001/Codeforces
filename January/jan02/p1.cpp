#include <bits/stdc++.h>
using namespace std;

int main () {
    int a, b, t;
    cin >> a >> b;
    int ans=0;
    int rem=0;
    while(a != 0) {
        ans+=a;
        t = a+rem;
        a = ((a+rem)/b);
        rem = t%b;
    }

    cout << ans << "\n";

    return 0;
}