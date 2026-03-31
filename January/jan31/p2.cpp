#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    string a, b, r;
    map<string, int> freq;
    for(int i=0; i<n; i++) {
        cin >> a >> b;
        r = a + " " + b;
        freq[r]++;
    }

    int ans=0;
    for(auto p : freq) {
        ans++;
    }

    cout << ans << "\n";



    return 0;
}