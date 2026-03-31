// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, a;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         map<int, int> f;
//         for(int i=0; i<n; i++) {
//             cin >> a;
//             f[a]++;
//         }

//         long long cntd=0, tot=0;
//         for(auto p : f) {
//             cntd++;
//             tot += p.second;
//         }

//         if(cntd>2) cout << n << "\n";
//         else cout << (tot/2)+1 << "\n";
//     }



//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int k;
//     cin >> k;
//     int l=0, h=k, mid, ans;
//     while(l<=h) {
//         mid = (l+h)/2;
//         if(mid*mid>k) {
//             h = mid-1;
//             ans = mid;
//         } else {
//             l = mid+1;
//         }
//     }

//     cout << ans << "\n";




//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k;
    cin >> n >> k;
    int a[n];
    for(int i=0; i<n; i++) {
        cin >> a[i];
    }

    int fo=0, lo=0;
    
    int l=0, h=n-1, mid;
    while(l<=h) {
        mid = (l+h)/2;
        if(a[mid]==k) {
            fo = mid;
            h = mid-1;
        } else if(a[mid]>k) h = mid-1;
        else l = mid+1;
    }

    l=0, h=n-1;
    while(l<=h) {
        mid = (l+h)/2;
        if(a[mid]==k) {
            lo = mid;
            l = mid+1;
        } else if(a[mid]>k) h = mid-1;
        else l = mid+1;
    }

    if(fo!=-1 && lo!=-1) cout << lo-fo+1 << "\n";
    else cout << 0 << "\n";

    return 0;
}