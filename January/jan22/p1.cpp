// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n;
//     cin >> n;
//     int arr[n];
//     int z=0, ans=0, m=0, p=0;
//     for(int i=0; i<n; i++) {
//         cin >> arr[i];
//         if(arr[i]==0) {
//             z++;
//         } else if(arr[i]<0) {
//             m++;
//         } else {
//             p++;
//         }
//     }

//     sort(arr, arr+n);

//     if(m%2==0) {
//         for(int k=0; k<m; k++) {
//             ans+= (-1-arr[k]);
//         }
//     } else {
//         for(int l=0; l<m-1; l++) {
//             ans+= (-1-arr[l]);
//         }
//         if(z>0) {
//             z--;
//             ans++;
//             ans+= (-1-arr[m-1]);
//         } else {
//             ans+= 1-arr[m-1];
//         }
//     } 

//     for(int j=n-1; j>=n-p; j--) {
//         ans+=arr[j]-1;
//     }

//     ans+=z;

//     cout << ans << "\n";




//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int f(int n) {
//     for(int j=2; j<=n; j++) {
//         if(n%j==0) {
//             return j;
//         }
//     }

//     return n;
// }

// int main () {
//     int t, k;
//     long long n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> k;
//         while(k>0) {
//             n = f(n)+n;
//             k--;
//         }

//         cout << n << "\n";
//     }

//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n;
//     cin >> n;
//     int arr[n];
//     map<int, int> freq;
//     for(int i=0; i<n; i++) {
//         cin >> arr[i];
//         freq[arr[i]]++;
//     }

//     bool flag = false;
//     if(freq.size()>=3) {
//         for(auto j=(freq.begin()); j<freq.end(); j++) {
//             if((j+1).first )
//         }
//     }




//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int i=s.size()-1, z=0;
    while(i>=0 && s[i]=='0') {
        z++;
        i--;
    }

    for(int j=0; j<z; j++) {
        s = '0'+s;
    }

    string og = s;

    reverse(s.begin(), s.end());

    if(s==og) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    
    return 0;
}