#include <bits/stdc++.h>
using namespace std;

int main () {
    int c2=0, c1=0, ans=-1, n, m;
    cin >> n >> m;
    c2 = n/2;
    c1 = max(n%2, 0);

    if((c1+c2)%m==0) ans = c1+c2;
    else if (m-((c1+c2)%m) <= c2) {
        if(((c1+c2)%m)==0) ans = c1+c2;
        else ans = c1+c2+(m-((c1+c2)%m));
    }
    
    if(ans%m==0 ) cout << ans << "\n";
    else cout << -1 << "\n";
    



    return 0;
}