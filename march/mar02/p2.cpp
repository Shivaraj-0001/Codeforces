#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, a, d, ans;
    cin >> n;
    n--;
    cin >> a >> d;
    ans = a;
    while(n--) {
        cin >> a >> d;
        while(a<=ans) {
            a+=d;
        }
        ans=a;
    }
    cout << ans << "\n";




    return 0;
}