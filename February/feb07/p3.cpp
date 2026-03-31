#include <bits/stdc++.h>
using namespace std;


int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        string s;
        cin >> s;
        int z=0, o=0;
        for(int i=0; i<n; i++) {
            if(s[i]=='1') o++;
            else z++;
        }

        cout << max(0, (o-1)*o) + z + z*o << "\n";
    }


    return 0;
}