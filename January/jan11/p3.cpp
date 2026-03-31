// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         int arr[n];

//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//         }

//         sort(arr, arr+n);

//         int newArr[n];
//         for(int k=0; k<n; k++) {
//             if(n%2==0) {
//                 int idx1=0;
//                 int idx2=n-1;
//                 for(int l=0; l<n; l++) {
//                     newArr[idx1]=arr[l];
//                     l++;
//                     newArr[idx2]=arr[l];
//                 }
//             } else {
//                 int idx1=0;
//                 int idx2=n-1;
//                 for(int m=0; m<n/2; m++) {
//                     newArr

//                 }
//             }
//         }
//     }

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int arr[n];
        for(int j=0; j<n; j++) {
            cin >> arr[j];
        }

        sort(arr, arr+n);

        int sum=0;
        for(int k=1; k<n; k++) {
            sum+=(arr[k]-arr[k-1]);
        }

        cout << sum << "\n";
    }

    return 0;
}