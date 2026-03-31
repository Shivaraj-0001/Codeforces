// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         long long a[n], ma=INT_MIN, mi=INT_MAX;
//         for(int i=0; i<n ;i++) {
//             cin >> a[i];
//         }

//         sort(a, a+n);

//         long long i=0, j=n-1;
//         long long s1=0, s2=0, ans=INT_MIN;
//         while(i<j) {
//             s1+=a[i];
//             s2+=a[j];
//             cout << s2-s1 << " ";
//             if(n%(i+1)==0) {
//                 ans = max(ans, s2-s1);
//             }

//             i++;
//             j--;
//         }

//         cout << ans << "\n";


//     }




//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    cin >> n >> s;
    if(n%2==0) {
        for(int i=0; i<n-2; i+=2) {
            cout << s[i] << s[i+1] << "-";
        }
        cout << s[n-2] << s[n-1] << "\n";
    } else {
        for(int i=0; i<n-3; i+=2) {
            cout << s[i] << s[i+1]  << "-";
        }
        cout << s[n-3] << s[n-2] << s[n-1] << "\n";
    }
    



    return 0;
}