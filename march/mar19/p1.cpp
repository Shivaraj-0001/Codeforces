// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int a[n];
//     }



//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    string s, t;
    while(n--) {
        cin >> s >> t;
        int p=s.size(), q=t.size(), idx=0, i=0;

        while(i<p ) {
            if(idx<q && s[i]==t[idx]) {
                idx++;
            } else if(idx<q && s[i]=='?') {
                s[i]=t[idx];
                idx++;
            }

            if(s[i]=='?') s[i]='a';
            i++;
        }

        if(idx>=q) cout << "YES\n" << s << "\n";
        else cout << "NO\n";

    }




    return 0;
}