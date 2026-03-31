// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long t, n;
//     string s;
//     cin >> t;
//     while(t--) {
//         cin >> n >> s;
//         long long temp0 = 0, c0=0;
//         for(int i=0; i<n; i++) {
//             if(s[i]=='0') c0++;
//             else break;
//         }

//         long long temp1=0, c1=0;
//         for(int j=n-1; j>=0; j--) {
//             if(s[j]=='1') temp1++;
//             else {
//                 c1 = temp1;
//                 temp1 = 0;
//             }
//         }

//         cout << c0 << " " << c1 << "\n";

//         if(c1>c0) cout << "Yes\n";
//         else cout << "No\n";

//         }    




//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n;
//     cin >> n;
//     if(n%2==0) {
//         for(int i=0; i<(n-2)/2; i++) {
//             cout << "I hate that I love that ";
//         }
//         cout << "I hate that I love it\n";
//     } else {
//         for(int j=0; j<n/2; j++) {
//             cout << "I hate that I love that ";
//         }
//         cout << "I hate it\n";
//     }



//     return 0;
// }