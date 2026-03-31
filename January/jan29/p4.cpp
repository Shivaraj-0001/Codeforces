#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int a;
    map<int, int> freq;
    for(int i=0; i<n; i++) {
        cin >> a;
        freq[a]++;
    }

    long long ans = 0;
    for(auto p : freq) {
        if(p.second>=2) ans+= p.second/2;
    }

    cout << ans/2 << "\n";



    return 0;
}