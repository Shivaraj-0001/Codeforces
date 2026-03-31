// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         int arr[n];
//         vector<int> v1, v2;
//         for(int i=0; i<n; i++) {
//             cin >> arr[i];
            
//         }

//         vector<pair<int, int>> v;

//         for(int r=0; r<n; r++) {
//             v.push_back({arr[r], r+1});
//         }

//         sort(v.begin(), v.end());

//         for(int j=0; j<n; j++) {
//             if(v[j].first%k==0) v1.push_back(v[j].second);
//             else v2.push_back(v[j].second);
//         }

//         for(int p=0; p<v1.size(); p++) {
//             cout << v1[p] << " ";
//         }

//         for(int q=0; q<v2.size(); q++) {
//             cout << v2[q] << " ";
//         }
//         cout << "\n";
//     }



//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, a, b;
//     cin >> t;
//     while(t--) {
//         cin >> a >> b;
//         long long ans=0;
//         while(!(a==0 || b==0)) {
//             ans++;
//             if(a>b) a = a-b;
//             else b = b-a;
//         }

//         cout << ans << "\n";
        
//     }



//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n;
//     cin >> n;
//     cout << n + (n/2);

//     return 0;
// }