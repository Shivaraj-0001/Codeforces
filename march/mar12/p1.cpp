#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m, a, maxv=INT_MIN, idx=1, ans=1;
    cin >> n >> m;

    while(n--) {
        cin >> a;
        if(a%m==0) a/=m;
        else a= (a/m) + 1;

        if(a>=maxv) {
            maxv = a;
            ans = idx;
        }

        idx++;
    }

    cout << ans << "\n";




    return 0;
}