#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n;
    cin >> n;
    long long a[n], ans=INT_MAX;
    for(int i=0; i<n; i++) {
        cin >> a[i];
        ans = min(ans, abs(a[i]-0));
    }

    cout << ans << "\n";



    return 0;
}