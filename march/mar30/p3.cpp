// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long t, n, k;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         long long a[n*k];
//         for(long long i=0; i<n*k; i++) {
//             cin >> a[i];
//         }

//         long long idx=(n-1)/2, inc=n, sum=0;
//         cout << idx << " " << inc << " ";
//         while(n--) {
//             sum += a[idx];
//             idx+=inc;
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
    vector<pair<string, string>> v;
    string a, b;
    for(int i=0; i<n; i++) {
        cin >> a >> b;
        v.push_back({a, b});
    }

    for(int i=0; i<n; i++) {
        if(v[i].second == "rat") cout << v[i].first << "\n";
    }

    for(int j=0; j<n; j++) {
        if(v[j].second == "woman" || v[j].second=="child") cout << v[j].first << "\n";
    }

    for(int k=0; k<n; k++) {
        if(v[k].second == "man") cout << v[k].first << "\n";
    }

    for(int l=0; l<n; l++) {
        if(v[l].second == "captain") cout << v[l].first << "\n";
    }

    return 0;
}