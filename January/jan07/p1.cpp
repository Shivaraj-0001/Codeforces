// // // ****** PACER problem ******* //
// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, m;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> m;
//         int arr1[n];
//         bool arr2[n];
//         for(int j=0; j<n; j++) {
//             cin >> arr1[j] >> arr2[j];
//         }

//         int k = 0;
//         int ans = 0;
//         bool side = true;
//         for(int p=1; p<=m; p++) { 
//             ans++;   
//             if(p==arr1[k]) {
//                 if(arr2[k]!=side) {
//                     ans--;
//                     k++;
//                     side = !side;
//                 }
//             } 
//             side = !side;
//         }

//         cout << ans << "\n";
//     }

//     return 0;
// }




// // **** Another divisiblility problem **** //
// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         string s;
//         cin >> s;
//         long long x = stoll(s);
//         long long y = 1;
//         while(true) {
//             string temp = s+to_string(y);
//             long long tempNum = stoll(temp);
//             if(tempNum%(x+y)==0) {
//                 cout << y << "\n";
//                 break;
//             }
//             y++;
            
//         }
//     }

//     return 0;
// }



// **************** //
#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, a, b;
        cin >> n;
        int ans = 0;

        for(int j=0; j<n; j++) {
            cin >> a >> b;
            if(a+b > ans) {
                ans = a+b;
            }
        }

        cout << ans << "\n";

    return 0;
}