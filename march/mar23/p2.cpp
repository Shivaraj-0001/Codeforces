#include <bits/stdc++.h>
using namespace std;

int main () {
    long long x, y, z;
    cin >> x >> y >> z;
    long long ans=0, gm=0;
    ans+=x/z;
    ans+=y/z;
    if((x%z)+(y%z)>=z) {
        ans++;
        gm = min(z-(x%z), z-(y%z));
    }


    cout << ans << " " << gm << "\n";



    return 0;
}