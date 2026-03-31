// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long n, k;
//     cin >> n >> k;
//     long long ans = 0, temp;
//     long long i=1, j=n;
//     while(i<j) {
//         if(i+j==k) {
//             i++;
//             j--;
//             ans++;
//         } else if(i+j<k) i++;
//         else j--;
//     }

//     cout << ans << "\n";
    




//     return 0;
// }





#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m;
    cin >> n >> m;
    string s1, s2, s;
    vector<pair<string, string>> v;
    for(int j=0; j<m; j++) {
        cin >> s1 >> s2;
        v.push_back({s1, s2});
    }

    while(n--) {
        cin >> s;
        for(int i=0; i<m; i++) {
            if(v[i].first==s) {
                if(v[i].first.length()<=v[i].second.length()) cout << v[i].first << " ";
                else cout << v[i].second << " ";
                break;
            }
        }
    }
    cout << "\n";



    return 0;
}