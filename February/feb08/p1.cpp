#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        if(n%3==0) cout << 0 << "\n";
        else cout << 3-(n%3) << "\n";
    }



    return 0;
} 