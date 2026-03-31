// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, c, n, d;
//     cin >> t;
//     while(t--) {
//         cin >> n >> c >> d;
//         int a[n*n];
//         for(int i=0; i<n*n; i++) {
//             cin >> a[i];
//         }

//         sort(a, a+(n*n));

//         int diff, cntc=0, cntd=0;
//         for(int i=0; i<(n*n)-1; i++) {
//             for(int j=i+1; j<n*n; j++) {
//                 diff = abs(a[i]-a[j]);
//                 if(diff==c) cntc++;
//                 else if(diff==d) cntd++;
//             }
//         }

//         cout << cntc << " " << cntd << "\n";

//         if(c==d && cntc==2*((n-1)*n)) cout << "YES\n";
//         else if(cntc==(n-1)*n && cntd==(n-1)*n) cout << "YES\n";
//         else cout << "NO\n";
//     }



//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    bool f=false;
    int cnt0=0;
    cin >> s;
    int n = s.size();
    for(int i=0; i<n; i++) {
        if(s[i]=='0') cnt0++;
    }

    for(int i=0; i<n; i++) {
        if(s[i]=='0') cnt0--;
        else if(cnt0>=6) {
            f=true;
            break;
        }
    }

    if(f) cout << "YES\n";
    else cout << "NO\n";




    return 0;
}