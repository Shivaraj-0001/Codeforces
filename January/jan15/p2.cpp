// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, a, b, c, d;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> a >> b >> c >> d;
//         bool flag = false;
//         if(a<b) {
//             if(a+c==b || a+d==b) flag=true;
//         } else {
//             if(b+c==a || b+d==a) flag=true;
//         }

//         if(flag) cout << "YES\n";
//         else cout << "NO\n";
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
//         string s;
//         cin >> s;
//         int ans = 0;

//         for(int j=0; j<n; j++) {
//             if(s[j]=='1') {
//                 ans++;
//             }
//         }
        

//         if(n>2 && ans==2 && (s[0]=='1' && s[1]=='1')) {
//             cout << "NO\n";
//         }
//         else if(ans%2==0) {
//             cout << "YES\n";
//         } else {
//             cout << "NO\n";
//         }
//     }


//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, s;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> s;
//         long long ans = 0;
//         while(s>=10) {
//             ans+=10;
//             s=s-10+1;
//         }

//         cout << ans+s << "\n";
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
//         bool flag = true;
//         for(int p=0; p<n-1; p++) {
//             for(int q=0; q<n-i+1; q++) {
//                 if(!(arr[p]<=arr[q])) {
//                     swap(arr[p], arr[q]);
//                     ans++;
//                 }

//                 if(ans> (n*((n-1)/2))-1) {
//                     flag = false;
//                     break;
//                 }
//             }
//             if(!flag) break;
//         }

//         if(flag) cout << "YES\n";
//         else cout << "NO\n";
//     }


//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, a, b;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> a >> b;
//         cout << abs(a-b) << " ";
//         if(min(a, b)==gcd(a, b)) {
//             cout << 0 << "\n";
//         } else {
//             cout << (max(a, b)%abs(a-b))-1  << "\n";
//         }
//     }


//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int max1=INT_MIN, max0=INT_MIN;
    int temp0=0, temp1=0;
    for(int i=0; i<s.size(); i++) {
        if(s[i]=='1') {
            temp1++;
            temp0=0;
        } else {
            temp0++;
            temp1=0;
        }

        if(max1<temp1) {
            max1 = temp1;
        } 
        if(max0<temp0) {
            max0=temp0;
        }
    }

    if(max(max0, max1)>=7) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}

