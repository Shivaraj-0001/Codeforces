// #include <bits/stdc++.h>
// #include <vector>
// using namespace std;

// int main () {
//     int t, n;
//     string s;
//     cin >> t;
//     while(t--) {
//         cin >> n >> s;
//         // cout << n << "\n";
//         int i=0, j=n-1;
//         while(i<=j) {
//             // cout << i << " | " << j << "\n";
//             if(s[i]==s[j]) {
//                 s[i]='2';
//                 s[j]='2';
//                 i++, j--;
//             } else if(s[i]=='1') j--;
//             else if(s[j]=='0') i++;
//             else i++, j--;

            
//         }

//         vector<int> v, vi;
//         for(int i=0; i<n; i++) {
//             if(s[i]=='2') continue;
//             int si = s[i]-'0';
//             v.push_back(si);
//             vi.push_back(i);
//             // cout << i << "\n";
//         }

//         int m = v.size();
        

//         bool f=true;
//         for(int p=0; p<m-1; p++) {
//             if(v[p+1]<v[p]) {
//                 f=false;
//                 break;
//             } 
//         }

//         if(f) {
//             cout << m << "\n";
//             for(int k=0; k<m; k++) {
//                 cout << vi[k]+1 << " ";
//             }
//             cout << "\n";
//         } else cout << -1 << "\n";
//     }



//     return 0;
// }






// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, a;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int arr[n], ans=0, lev=0;
//         for(int i=0; i<n; i++) {
//             cin >> arr[i];
//         }

//         for(int j=0; j<n; j++) {
//             cout << ans-lev << " ";
//             ans++;
//             if(arr[j]==j) lev++;
//         }

//         cout << "\n";


//     }




//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    if(n%4==0 || n%7==0 || n%47==0 || n%74==0 || n%444==0 || n%777==0 || n%447==0 || n%474==0 || n%744==0 || n%477==0 || n%747==0 || n%774==0) cout << "YES\n";
    else cout << "NO\n";


    return 0;
}