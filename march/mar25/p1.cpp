// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         if(n%2==0 && n%5==0) cout << 2 << "\n";
//         else if(n%2==0 || n%5==0) cout << 0 << "\n";
//         else cout << 1 << "\n";
//     }




//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
//     int t, n, k;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         int a[n], b[n];
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//         }

//         for(int i=0; i<n; i++) {
//             cin >> b[i];
//         }

//         vector<pair<int, int>> v;
//         for(int i=0; i<n; i++) {
//             v.push_back({b[i], a[i]});
//         }
//         sort(v.begin(), v.end());

//         for(int i=0; i<n; i++) {
//             // cout << v[i].first << "-" << v[i].second << " ";
//         }
//         // cout << "\n";

//         int ans=0;
//         bool f=false;
//         for(int i=0; i<n-1; i++) {
//             for(int j=i+1; j<n; j++) {
//                 if(max(v[i].second,v[j].second)-min((max(v[i].second, v[j].second))/2, 100)+min(v[i].second, v[j].second) <= k) {
//                 // cout << i << "*" << j << "=" << min((max(v[i].second, v[j].second))/2, 100)+min(v[i].second, v[j].second) << "*" << v[i].first + v[j].first << " ";
//                 ans = max(ans, v[i].first + v[j].first);
//                 f=true;
                
//             } 

//             }
//         }



//         if(f) cout << ans << "\n";
//         else cout << 0 << "\n";

        
//     }



//     return 0;

// }



// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int a[n];
//         bool as=true, ts=false;
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//             if(a[i]!=a[0]) as=false;
//         }

//         if(as) cout << "YES\n";
//         else {
//             sort(a, a+n);
//             for(int i=0; i<n-1; i++) {
//                 if(a[i]==a[i+1]) ts=true;
//             }

//             if(ts) cout << "NO\n";
//             else cout << "YES\n";
//         }
//     }

//     return 0;

// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, k, c;
    cin >> t;
    while(t--) {
        cin >> n >> k;
        int v[n];
        int maxt = INT_MIN;
        for(int i=0; i<n; i++) {
            cin >> v[i];
            if(i==k-1) c=v[i];
            maxt = max(v[i], maxt);
        }
        // cout << c << "-" << maxt << " ";
        

        int idx;
        sort(v, v+n);
        // for(int i=0; i<n; i++) {
        //     cout << v[i] << " ";
        // }
        // cout << "\n";

        for(int i=0; i<n; i++) {
            if(v[i]==c) {
                idx = i;
                break;
            }
        }
        // cout << idx << " ";

        int lev=1;
        bool f=true;

        while(idx<n-1 && v[idx]!=maxt) {
            lev+=v[idx+1]-v[idx];
            if(lev-1>v[idx]) {
                f=false;
                break;
            }
            idx++;
        }

        if(f) cout << "YES\n";
        else cout << "NO\n";
    }



    return 0;
}