#include <bits/stdc++.h>
using namespace std;

int main () {
    float a, b, n, x, y, v;
    long double d;
    cin >> a >> b >> n;
    long double ans = INT_MAX;
    for(int i=0; i<n; i++) {
        cin >> x >> y >> v;
        d = sqrt(pow(a-x, 2)+pow(b-y, 2))+0.0;
        if(d/((float)v) < ans) {
            ans = d/((float)v);
        }
    }

    cout << fixed << setprecision(20) << ans << "\n";


    return 0;
}