#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, h, a, ans=0;
    cin >> n >> h;
    while(n--) {
        cin >> a;
        if(a>h) ans+=2;
        else ans++;
    }

    cout << ans << "\n";




    return 0;
}