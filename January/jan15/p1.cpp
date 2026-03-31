// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int b, k;
//     cin >> b >> k;
//     int arr[k];
//     for(int j=0; j<k; j++) {
//         cin >> arr[j];
//     }
//     int idx=k-1;
//     long long tempSum;
//     int o=0;
//     for(int i=0; i<k; i++) {
//         tempSum = (pow(b, i))*arr[idx];
//         idx--;
//         if(tempSum%2!=0) o++;
//     }

//     if(o%2==0) {
//         cout << "EVEN\n";
//     } else {
//         cout << "ODD\n";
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

        bool flag = true;
        for(int k=1; k<n-1; k++) {
            if(arr[k-1]<arr[k] && arr[k]>arr[k+1]) {
                cout << "YES\n" << k << " " << k+1 << " " << k+2 << "\n";
                flag = false;
                break;
            }
        }

        if(flag) {
            cout << "NO\n";
        }
    }


    return 0;
}