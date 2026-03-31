#include <bits/stdc++.h>
using namespace std;

int nCr(int p) {
    return ((p*p)-p)/2;
}

int main () {
    int n;
    cin >> n;
    string arr[n];
    map<char, int> freq;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        freq[arr[i][0]]++;
    }

    int ans = 0;
    for(auto p : freq) {
        if(p.second>2) {
            if(p.second%2 == 0) {
                ans+= 2*(nCr((p.second)/2));
            } else {
                ans+= nCr((p.second)/2)+nCr(((p.second)/2)+1);
            }
        }
    }

    cout << ans << "\n";



    return 0;
}