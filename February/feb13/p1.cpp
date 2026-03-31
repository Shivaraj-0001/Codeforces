#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    while(t--) {
        string s;
        cin >> s;
        int c=0;
        for(int i=0; i<s.size(); i++) {
            if(s[i]=='A') c++;
        }

        if(c>2) cout << 'A' << "\n";
        else cout << 'B' << "\n";
    }


    return 0;
}