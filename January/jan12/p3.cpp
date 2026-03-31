// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         int arr[n];
//         int minIdx1 = 0;
//         int maxIdx2 = 0;
        
//         int minVal1 = INT_MAX;
//         int maxVal2 = INT_MIN;
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//             if(arr[j]<minVal1) {
//                 minVal1 = arr[j];
//                 minIdx1 = j;
//             }

//             if(arr[j]>maxVal2) {
//                 maxVal2 = arr[j];
//                 maxIdx2 = j;
//             }
//         }

//         int maxVal1 = INT_MIN;
//         for(int k=minIdx1; k<n; k++) {
//             if(arr[k]>maxVal1) {
//                 maxVal1 = arr[k];
//             }
//         }
//         int ans1 = maxVal1-minVal1;

//         int minVal2 = INT_MAX;
//         for(int m=maxIdx2; m>=0; m--) {
//             if(arr[m]<minVal2) {
//                 minVal2=arr[m];
//             }
//         }
//         int ans2 = maxVal2-minVal2;


//         if(ans2>ans1) {
//             cout << ans2 << "\n";
//         } else {
//             cout << ans1 << "\n";
//         }

        

//     }


//     return 0;
// }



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

//         int ans = 0;
//         for(int p=0; p<n-1; p++) {
//             for(int q=p; q<n; q++) {
//                 if(arr[q]-arr[p]>ans) ans=arr[q]-arr[p];
//             }
//         }

//         cout << ans << "\n";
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
        int a, b;
        if(n==3) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
            if(n%2==0) {
                for(int j=0; j<n/2; j++) {
                    cout << 1 << " " << -1 << " ";
                }
                cout << "\n";
            } else {
                a = (n/2)-1;
                b = -n/2;
                for(int k=0; k<n/2; k++) {
                    cout << a << " " << b << " ";
                }
                cout << a << "\n";
            }

        }
    }

    return 0;
}