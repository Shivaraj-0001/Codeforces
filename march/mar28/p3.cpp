#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, m;
    cin >> n >> m;
    long long a[m];
    for(long long i=0; i<m; i++) {
        cin >> a[i];
    }

    sort(a, a+m);

    long long i=0, j=n-1;
    long long ans = INT_MAX;
    while(j<m) {
        ans = min(ans, a[j]-a[i]);

        j++;
        i++;
    }

    cout << ans << "\n";



    return 0;
}