// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, q, l, r;
//     cin >> t;
//     while(t--) {
//         cin >> n >> q;
//         int arrA[n];
//         int arrB[n];
//         for(int i=0; i<n; i++) {
//             cin >> arrA[i];
//         }

//         for(int j=0; j<n; j++) {
//             cin >> arrB[j];
//         }

//         for(int p=0; p<n; p++) {
//             arrA[p] = max(arrA[p], arrB[p]);
//         }

//         for(int k=n-2; k>=0; k--) {
//             arrA[k]=max(arrA[k], arrA[k+1]);
//         }

//         for(int p=0; p<n; p++) {
//             arrA[p] = max(arrA[p], arrB[p]);
//         }



//         while(q--) {
//             cin >> l >> r;
//             long long sum=0;
//             for(int s=l-1; s<=r-1; s++) {
//                 sum+=arrA[s];
//             }
//             cout << sum << " ";
//         }
//         cout << "\n";
//     }



//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        int arr[n];
        for(int i=0; i<n; i++) {
            cin >> arr[i];
        }
        sort(arr, arr+n);
        arr[0]++;
        long long p=1;
        for(int j=0; j<n; j++) {
            p*=arr[j];
        }

        cout << p << "\n";
    }



    return 0;
}