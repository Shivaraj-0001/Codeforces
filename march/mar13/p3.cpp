// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int a[n];
//         int minv=INT_MAX, maxv=INT_MIN, maxa=0, mina=0;
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//             minv = min(a[i], minv);
//             maxv = max(a[i], maxv);
//         }

//         for(int j=0; j<n; j++) {
//             if(a[j]==minv) mina++;
//             if(a[j]==maxv) maxa++;
//         }

//         long long ans = mina*(mina-1);

//         if(minv==maxv) cout << ans << "\n";
//         else cout << mina*maxa*2 << "\n";
//     }



//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k, a;
    cin >> n >> k;
    int ans = 0;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    int val = arr[k-1];

    for(int i=0; i<n; i++) {
        if(arr[i]>=val && arr[i]>0) ans++;
        else break;
    }

    cout << ans << "\n";

    return 0;
}