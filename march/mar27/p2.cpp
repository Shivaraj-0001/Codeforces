// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         int a[n];
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//         }

//         sort(a, a+n);

//         long long tsum=0, tot=0, idx=0, op=0;
//         while(idx<n && tot<k) {
//             a[idx]-=tsum;
//             op++;
//             if(a[idx]<=0) {
//                 idx++;
//                 continue;
//             }
//             tsum += a[idx];
//             tot += a[idx]*(n-idx);
//             op += a[idx]*(n-idx);
//             cout << op << "-" << tot << " ";
//             if(tot>k) op -= (tot-k)/a[idx];

//             idx++;
//         }
//         cout << "\n";

//         cout << op-1 << "\n";
//     }



//     return 0;
// }






// #include <bits/stdc++.h>
// using namespace std;


// int main () {
//     int x, y;
//     cin >> x >> y;
//     if(x==y) cout << "=";
//     else if(x==1) cout << "<";
//     else if(y==1) cout << ">";
//     else if(x<y) cout << ">";
//     else  cout << "<";

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, m, a, maxa;
    cin >> n >> m;
    long long sum = 0;
    maxa = INT_MIN;
    for(int i=0; i<n; i++) {
        cin >> a;
        sum += a;
        maxa = max(a, maxa);
    }
    sum += m;
    if(sum%n==0) sum /= n;
    else sum = (sum/n)+1;

    cout << max(maxa, sum) << " " << (maxa+m) << "\n";



    return 0;
}