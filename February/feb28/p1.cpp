#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    
    if(n%2==0) {
        long long ans = pow(2, n/2);
        cout << ans << "\n";
    }
    else cout << 0 << "\n";


    return 0;
}