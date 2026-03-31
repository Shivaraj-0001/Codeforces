#include <bits/stdc++.h>
using namespace std;

int main () {
    long n, k, a;
    cin >> n >> k;
    long p=-1, t=0, ans=0;
    while(n--) {
        cin >> a;
        if(a!=p) {
            t++;
            p=a;
        } else {
            ans = max(ans, t);
            t=1;
        }
    }
    ans = max(ans, t);

    cout << ans << "\n";




    return 0;
}