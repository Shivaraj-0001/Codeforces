// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int p, q, k, m;
//     cin >> p >> q >> k >> m;
//     int a[p], b[q];
//     for(int i=0; i<p; i++) {
//         cin >> a[i];
//     }


//     for(int j=0; j<q; j++) {
//         cin >> b[j];
//     }

//     if(a[k-1]<b[q-m]) cout << "YES\n";
//     else cout << "NO\n";



//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    long long t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        long long i=1;
        while(i<=n) {
            if(n%i!=0) break;
            i++;
        }
        cout << i-1 << "\n";
    }
    
    return 0;
}