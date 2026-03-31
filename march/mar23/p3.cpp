#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m;
    cin >> n >> m;
    char a[n][m];

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin >> a[i][j];
        }
    }

    string s = "acef", t;
    long long ans = 0;
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<m-1; j++) {
            t="";
            t+=a[i][j];
            t+=a[i+1][j];
            t+=a[i][j+1];
            t+=a[i+1][j+1];
            // t = (a[i][j] + a[i+1][j] + a[i][j+1] + a[i+1][j+1]);
            sort(t.begin(), t.end());
            if(t==s) ans++;
        }
    }

    cout << ans << "\n";

    return 0;
}




