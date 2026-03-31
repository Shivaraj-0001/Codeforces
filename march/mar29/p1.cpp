// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long n, m, e;
//     cin >> n;
//     vector<pair<long long, long long>> a;
//     for(long long i=0; i<n; i++) {
//         cin >> e;
//         a.push_back({e, i+1});
//     }

//     sort(a.begin(), a.end());

//     cin >> m;
//     map<int, int> b1;
//     for(int i=0; i<m; i++) {
//         cin >> e;
//         b1[e]++;
//     }

//     vector<pair<long long, long long>> b;
//     for(auto p : b1) {
//         b.push_back({p.first, p.second});
//     }
//     m = b.size();

//     long long v=0, p=0, pos;
    
//     long long i=0, j=0;
//     while(i<n && j<m) {
//         if(a[i].first==b[j].first) {
//             pos = a[i].second;
//             v += (pos)*b[j].second;
//             p += (n-pos+1)*b[j].second;
//             i++;
//             j++;
//         } else i++;
//     }

//     cout << v << " " << p << "\n";

//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long

// int main () {
//     ll n, m;
//     cin >> n;
//     ll v[n];
//     for(ll i=0; i<n; i++) {
//         cin >> v[i];
//     }

//     ll a[n] = {0};
//     for(ll i=0; i<n; i++) {
//         a[v[i]-1] = i;
//     }

//     cin >> m;
//     ll b[m], pos, va=0, pe=0;
//     for(ll i=0; i<m; i++) {
//         cin >> b[i];
//         pos = a[b[i]-1]+1;
//         va += pos;
//         pe += n-pos+1;
//     }

//     cout << va << " " << pe << "\n";



//     return 0;
// }