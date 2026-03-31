#include <bits/stdc++.h>
using namespace std;

int main () {
    int arr[4];
    map<int, int> f;
    for(int i=0; i<4; i++) {
        cin >> arr[i];
        f[arr[i]]++;
    }

    int ans = 0;
    for(auto p : f) {
        if(p.second>1) ans+=p.second-1;
    }

    cout << ans << "\n";




    return 0;
}