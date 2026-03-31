// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// int main () {
//     ll t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         if(n==3) cout << 3 << "\n";
//         else cout << 2 << "\n";
//     } 

//     return 0;
// }









// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// int main () {
//     ll t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int a[n], b[n];
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//         }

//         for(int j=0; j<n; j++) {
//             cin >> b[j];
//         }

//         for(int k=1; k<n; k++) {
//             if((abs(b[k]-a[k-1]) <= abs(a[k]-a[k-1])) && (abs(a[k]-b[k-1]) <= abs(b[k]-b[k-1])) ) {
//                 swap(a[k], b[k]);
//             }
//         }

//         ll sum = 0;
//         for(int p=1; p<n; p++) {
//             sum += abs(a[p]-a[p-1]);
//             sum += abs(b[p]-b[p-1]);
//         }

//         cout << sum << "\n";


//     } 

//     return 0;
// }








#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int a;
    map<int, int> f;
    for(int i=0; i<n; i++) {
        cin >> a;
        f[a]++;

    }

    vector<int> v;
    for(auto p : f) {
        v.push_back(p.first);
    }

    int m = v.size();
    if(m<3) {
        cout << "NO\n";
        return 0;
    }

    bool flag=false;
    for(int i=0; i<=m-3; i++) {
        if(v[i+2]-v[i+1]<=2 && v[i+1]-v[i]<=2 && v[i+2]-v[i]<=2) {
            flag = true;
            break;
        }
    }

    if(flag) cout << "YES\n";
    else cout << "NO\n";



    return 0;
}