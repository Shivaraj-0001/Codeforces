// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, x;
//     cin >> n >> x;
//     long long ans=0;
//     for(int i=1; i<=n; i++) {
//         for(int j=1; j<=n; j++) {
//             if(i*j==x) ans++;
//         }
//     }
//     cout << ans << "\n";


//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;


int main () {
    int a, b, c;
    cin >> a >> b >> c;
    int ans = INT_MIN;
    ans = max(ans, (a*b)+c);
    ans = max(ans, (c*b)+a);

    ans = max(ans, (a+b)*c);
    ans = max(ans, (c+b)*a);

    ans = max(ans, a*b*c);
    ans = max(ans, a+b+c);

    cout << ans << "\n";


    return 0;
}
