#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        vector<int> vec(n);
        for(int i=0; i<n; i++) {
            cin >> vec[i];
        }

        map<int, int> freq;
        for(auto j : vec) {
            freq[j]++;
        }

        int s=0;
        for(auto p : freq) {
            s+= (p.second)/2;
        }

        cout << s << "\n";

    }

    return 0;
}