// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int arr[n];
//         for(int i=0; i<n; i++) {
//             cin >> arr[i];
//         }

//         sort(arr, arr+n);
//         bool f=true;
//         for(int j=0; j<n; j++) {
//             if(!(arr[j]%arr[0]==0 || arr[j]%arr[1]==0)) {
//                 f=false;
//                 break;
//             }
//         }

//         if(f) cout << "YES\n";
//         else cout << "NO\n";
//     }




//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t;
//     cin >> t;
//     string s;
//     while(t--) {
//         cin >> s;
//         for(int i=0; i<s.size(); i++) {
//             if(s[i]=='B') {
//                 for(int j=i-1; j>=0; j--) {
//                     if(s[j]<='Z' && s[j]>='A') {
//                         s[j]='0';
//                         break;
//                     }
//                 }
//                 s[i] = '0';
//             } else if(s[i]=='b') {
//                 for(int j=i-1; j>=0; j--) {
//                     if(s[j]<='z' && s[j]>='a') {
//                         s[j]='0';
//                         break;
//                     }
//                 }
//                 s[i] = '0';
//             }
//         }

//         for(int k=0; k<s.size(); k++) {
//             if(s[k]!='0') cout << s[k]; 
//         }
//         cout << "\n";
//     }




//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int a[3];
    cin >> a[0] >> a[1] >> a[2];
    sort(a, a+3);
    cout << (a[2]-a[1]) + (a[1]-a[0]) << "\n";

    return 0;
}