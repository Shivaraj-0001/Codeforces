// #include <bits/stdc++.h>
// #include <vector>
// using namespace std;

// int main () {
//     long long t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         long long temp=0, maxx=0;
//         for(int i=1; i*i<=n; i++) {
//             if(n%i==0) temp++;
//             else temp=0;

//             maxx = max(temp, maxx);
//         }

        

//         cout << maxx << "\n";
//     }


//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, a, b, c, d;
    cin >> t;
    while(t--) {
        cin >> a >> b >> c >> d;
        int cnt=0;
        if((a>c && b>=d) || (b>d && a>=c)) cnt++;
        if((a>d && b>=c) || (b>c && a>=d)) cnt++;
        if((b>c && a>=d) || (a>d && b>=c)) cnt++;
        if((b>d && a>=c) || (a>c && b>=d)) cnt++;

        cout << cnt << "\n";
    }



    return 0;
}