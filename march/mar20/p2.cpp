// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, x, y;
//     cin >> t;
//     while(t--) {
//         cin >> n >> x >> y;
//         int a[n];
//         long long ans = 0;
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//             ans+= (a[i]/x)*y;
//         }

//         cout << ans << "\n";
//     }




//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    string s;
    while(t--) {
        cin >> n >> s;
        int i=0, j=n-1;
        bool f=true;
        char ch1, ch2, ch3, ch4;
        while(i<j) {
            if(s[i]=='a') {
                ch1='b';
                ch2='b';
            } else if(s[i]=='z') {
                ch1='y';
                ch2='y';
            } else {
                ch1 = s[i]-1;
                ch2 = s[i]+1;
            }



            if(s[j]=='a') {
                ch3='b';
                ch4='b';
            } else if(s[j]=='z') {
                ch3='y';
                ch4='y';
            } else {
                ch3 = s[j]-1;
                ch4 = s[j]+1;
            }


            if(!(ch1==ch3 || ch1==ch4 || ch2==ch3 || ch2==ch4)) {
                f=false;
                break;
            }

            i++;
            j--;
        }

        if(f) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}