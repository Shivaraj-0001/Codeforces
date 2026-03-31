#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    bool f=true;
    cin >> s;
    for(int i=0; i<s.size(); i++) {
        if(s[i]!=s[0]) {
            f=false;
            break;
        }
    }

    bool isP=true;
    int p=0, q=s.size()-1;
    while(p<q) {
        if(s[p]!=s[q]) {
            isP=false;
            break;
        }
        p++;
        q--;
    }


    if(f) cout << 0 << "\n";
    else if(isP) cout << s.size()-1 << "\n";
    else cout << s.size() << "\n";


    return 0;
}