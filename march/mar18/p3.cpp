#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int a[n], p[n];
    long long ans = 0;
    int minp=INT_MAX;
    for(int i=0; i<n; i++) {
        cin >> a[i] >> p[i];
        minp = min(minp, p[i]);
        ans+=minp*a[i];
    }

    cout << ans << "\n";



    return 0;
}