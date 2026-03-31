#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    string s;
    cin >> t;
    while(t--) {
        cin >> s;
        n = s.size();
        bool same = true;
        for(int i=1; i<n; i++) {
            if(s[i]!=s[0]) {
                same = false;
                break;
            }
        }

        if(same) cout << -1 << "\n";
        else {
            int i=0, j=n-1;
            bool pal = true;
            while(i<j) {
                if(s[i]!=s[j]) {
                    pal = false;
                    break;
                }
                i++;
                j--;
            }

            if(pal) {
                for(int i=0; i<n-1; i++) {
                    if(s[i]!=s[i+1]) {
                        swap(s[i], s[i+1]);
                        break;
                    }
                }
            } 

            cout << s << "\n";
        }
    }




    return 0;
}