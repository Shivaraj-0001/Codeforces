// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, a, b;
//     cin >> t;
//     while(t--) {
//         cin >> a >> b >> n;
//         int ans = 0, len=min(b, a/n);

//         if(len==b || a==b) {
//             cout << 1 << "\n";

//         } else {
//             cout << 2 << "\n";
//         }
//     }
 




//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, k, a, b;
//     cin >> t;
//     while(t--) {
//         cin >> a >> b >> k;
//         bool f=false;
//         if(max(a, b)<=k) f=true;
//         else {
//             for(int i=1; i<=k; i++) {
//                 if(a%i==0 && b%(a/i)==0 && b/(a/i)<=k) {
//                     f=true;
//                     break;
//                 }
//             }
//         }

//         if(f) cout << 1 << "\n";
//         else cout << 2 << "\n";
//     }
    

//     return 0;
// }






// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k;
//     string s;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k >> s;
//         bool f=true;
//         for(int i=1; i<n; i++) {
//             if(s[i]!=s[0]) {
//                 f=false;
//                 break;
//             }
//         }

//         if((!f && k>0) || s[0]<s[n-1]) cout << "YES\n";
//         else cout << "NO\n";

//     }

//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, k, n;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         int a[n], b[n];
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//         }

//         for(int j=0; j<n; j++) {
//             cin >> b[j];
//         }

//         sort(a, a+n);
//         sort(b, b+n);
//         int i=0, idx=n-1;
//         while(k--) {
//             if(a[i]<b[idx]) {
//                 a[i]=b[idx];
//                 idx--;
//             } else break;

//             i++;

//         }

//         long long sum=0;
//         for(int m=0; m<n; m++) {
//             sum+=a[m];
//         }

//         cout << sum << "\n";
        
//     }
    

//     return 0;
// }





#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    cin >> n >> s;
    int arr[26]={0};
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    for(int i=0; i<n; i++) {
        arr[s[i]-'a']++;
    }


    bool f=true;
    for(int j=0; j<26; j++) {
        if(arr[j]==0) {
            f=false;
            break;
        }
    }

    if(f) cout << "YES\n";
    else cout << "NO\n";
    

    return 0;
}