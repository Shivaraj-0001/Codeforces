// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long n, k, ans=0;
//     cin >> n >> k;
//     long long i=1, j=n;
//     while(i<j) {
//         if(i+j==k) {
//             ans++;
//             i++;
//             j--;
//         } else if(i+j<k) i++;
//         else j--;
//     }

//     cout << ans << "\n";




//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    long long t, n;
    string a, b;
    cin >> t;
    while(t--) {
        cin >> n >> a >> b;
        long long ec=0, oc=0, ep=0, op=0;

        // line 1
        for(int i=0; i<n; i+=2) {
            if(a[i]=='0') ec++;
            ep++;
        }

        for(int j=1; j<n; j+=2) {
            if(b[j]=='0') ec++;
        }


        // line 2
        for(int j=1; j<n; j+=2) {
            if(a[j]=='0') oc++;
            op++;
        }

        for(int i=0; i<n; i+=2) {
            if(b[i]=='0') oc++;
        }

        if(oc>=op && ec>=ep) cout << "YES\n";
        else cout << "NO\n";
        
        

    }



    return 0;
}