// Skibidus and Ohio
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    string s;
    cin >> t;
    while(t--) {
        cin >> s;
        bool f=false;
        for(int i=0; i<s.size()-1; i++) {
            if(s[i]==s[i+1]) {
                f=true;
                break;
            }
        }

        if(f || s.size()==1) cout << 1 << "\n";
        else cout << s.size() << "\n";
    }



    return 0;
}







