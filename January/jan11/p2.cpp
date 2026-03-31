// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, q;
//     cin >> n >> q;
//     int arr[n];
//     for(int i=0; i<n; i++) {
//         cin >> arr[i];
//     }

//     int newArr[q][2];
//     for(int j=0; j<q; j++) {
//         cin >> newArr[j][0] >> newArr[j][1];
//     }


//     int x, y, idx;
//     int sum = 0;
//     sort(arr, arr+n);
//     for(int m=0; m<q; m++) {
//         x = newArr[m][0];
//         y = newArr[m][1];
//         idx = n-x;
//         sum = 0;
//         for(int p=0; p<y && idx<n; p++) {
//             sum+=arr[idx];
//             idx++;
//         }

//         cout << sum << "\n";

//     }

//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, a, b, c;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> a >> b >> c;
//         if((((a+c)/2)%b==0 && (a+b)%2==0) || (2*b-c)%a==0 || (2*b-a)%c==0) {
//             cout << "YES\n";
//         } else {
//             cout << "NO\n";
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

        int ans=0;
        for(int k=0; k<n-1; k++) {
            if(arr[k]==arr[k+1]) {
                ans++;
                k++;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}