// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long t, n, m;
//     cin >> t;
//     while(t--) {
//         cin >> n >> m;
//         long long a[n], b[m];

//         for(long long i=0; i<n; i++) {
//             cin >> a[i];
//         }

//         for(long long j=0; j<m; j++) {
//             cin >> b[j];
//         }

//         sort(a, a+n);
//         sort(b, b+m);

//         long long mo = min(n, m), idx=m-1, ai=0;
//         while(mo--) {
//             a[ai] = b[idx];

//             ai++;
//             idx--;
//         }

//         long long sum = 0;
//         for(long long i=0; i<n; i++) {
//             sum += a[i];
//         }

//         cout << sum << "\n";



//     }



//     return 0;
// }






#include <bits/stdc++.h>
using namespace std;

int main () {
    long long a[4];
    for(int i=0; i<4; i++) {
        cin >> a[i];
    }

    string s;
    cin >> s;

    // cout << s << " ";
    long long ans = 0;
    int n;
    char c;
    for(int i=0; i<s.size(); i++) {
        c = s[i];
        n = c - '0';
        ans += a[n-1];
    }

    cout << ans << "\n";

    return 0;
}