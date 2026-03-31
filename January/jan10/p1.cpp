// // ******* Penchick and Satay Sticks - TLE ********** //
// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int k=0; k<t; k++) {
//         cin >> n;
//         int arr[n];
//         for(int p=0; p<n; p++) {
//             cin >> arr[p];
//         }
//         bool flag = true;

//         if(n>2) {
//             for(int i=0; i<n-1; i++) {
//                 for(int j=i; j<n-1; j++) {
//                     if(arr[j]>arr[j+1]) {
//                         if(arr[j]-arr[j+1]==1 || arr[j]-arr[j+1]==-1) {
//                             // int temp = arr[j];
//                             // arr[j]=arr[j+1];
//                             // arr[j+1]=temp;
//                             swap(arr[j], arr[j+1]);
//                         } else {
//                             flag = false;
//                             break;
//                         }
//                     }

//                 }
//             }
//         } 


//         if(flag) {
//             cout << "YES\n";
//         } else {
//             cout << "NO\n";
//         }


//         // if(n>2) {
//         //     for(int i=1; i<n-1; i++) {
//         //         if((arr[i-1]-arr[i]<-1 || arr[i-1]-arr[i]>1) || (arr[i-1]>arr[i]>arr[i+1])) {
//         //             flag = false;
//         //             break;
//         //         }
//         //     }
//         // }

//         // if(flag) {
//         //     cout << "YES\n";
//         // } else {
//         //     cout << "NO\n";
//         // }
//     }



//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, q, l, r, k;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> q;
//         int arr[n];
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//         }

//         for(int p=0; p<q; p++) {
//             cin >> l >> r >> k;
//             int sum = 0;
//             for(int m=0; m<n; m++) {
//                 if(m>=l-1 && m<=r-1) {
//                     sum+=k;
//                 } else {
//                     sum+=arr[m];
//                 }
//             }

//             if(sum%2 == 0) {
//                 cout << "NO\n";
//             } else {
//                 cout << "YES\n";
//             }

            
//         }

//     }


//     return 0;
// }







// // ****** Fizzbuzz Remixed **** //
// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         int ans = 0;
//         for(int j=0; j<=n; j++) {
//             if(j%3 == j%5) {
//                 ans++;
//             }
//         }

//         cout << ans << "\n";
//     }

//     return 0;
// }



// ****** Homework ***** //
#include <bits/stdc++.h>
using namespace std;

int main () { 
    int t, n, m;
    cin >> t;
    for(int i=0; i<t; i++) {
        string a, b, c;
        cin >> n >> a >> m >> b >> c;

        for(int j=0; j<m; j++) {
            if(c[j]=='V') {
                a =  b[j] + a;
            } else {
                a = a + b[j];
            }
        }



        cout << a << "\n";
    }


    return 0;
}