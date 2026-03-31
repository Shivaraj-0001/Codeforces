#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    bool f=true;
    for(int i=0; i<s.size(); i++) {
        if(s[i]=='W' && s[i+1]=='U' && s[i+2]=='B') {
            if(!f) {
                cout << " ";
                f=true;
            }
            i+=2;
            continue;
        }
        cout << s[i];
        f=false;
    }

    return 0;
}