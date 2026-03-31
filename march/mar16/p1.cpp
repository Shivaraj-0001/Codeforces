// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         int arr[n];
//         int ans=INT_MAX, temp;
//         for(int i=0; i<n; i++) {
//             cin >> arr[i];
//             temp = k - (arr[i]%k);
//             if(arr[i]%k==0) temp=0;
//             ans = min(temp, ans);
//         }

//         cout << ans << "\n";
//     }



//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, d;
    cin >> n >> d;
    d++;
    int a[n];
    for(int i=0; i<n; i++) {
        cin >> a[i];
    }
    sort(a, a+n);

    int i=0, pr, ans=0, ir;
    for(int j=n-1; j>=0; j--) {
        pr = d/a[j];
        if(d%a[j]!=0) pr++;

        i+=(pr-1);
        ir = (pr-1);

        if(i<=j && (ir+1)*a[j]>=d) ans++;
        else break;
    }

    cout << ans << "\n";



    return 0;
}