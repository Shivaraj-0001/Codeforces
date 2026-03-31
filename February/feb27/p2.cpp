#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k, f, t;
    cin >> n >> k;
    long long joy = INT_MIN, maxx = joy;
    while(n--) {
        cin >> f >> t;
        if(t>k) joy = f-(t-k) ;
        else joy = f;

        maxx = max(joy, maxx);
    }

    cout << maxx << "\n";



    return 0;
}