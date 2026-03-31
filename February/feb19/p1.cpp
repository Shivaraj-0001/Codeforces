// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, p, j, ans;
//     char c;
//     string s;
//     cin >> t;
//     while(t--) {
//         cin >> n >> c >> s;
//         s+=s;
//         ans = INT_MIN;
//         for(int i=0; i<s.size(); i++) {
//             if(s[i]==c) {
//                 j = i;
//                 p = i;
//                 while(j<s.size()) {
//                     if(s[j]=='g') {
//                         p=j;
//                         break;
//                     }
//                     j++;
//                 }
//                 ans = max(ans, p-i);

//             }
//         }

//         cout << ans << "\n";


//     }
    

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    int k, c=0, x=0;
    cin >> s >> k;
    map<char, int> f;
    for(int i=0; i<s.size(); i++) {
        f[s[i]]++;
    }

    for(auto p : f) {
        x++;
        if(p.second>1) {
            c += p.second-1;
        }
    }

    if(c>=(k-x)) cout << max(0, k-x) << "\n";
    else cout << "impossible\n";
}