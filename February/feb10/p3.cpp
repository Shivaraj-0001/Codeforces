#include <bits/stdc++.h>
using namespace std;

int main () {
    string s, c1, c2="", sn;
    cin >> c1;
    s=c1;
    transform(c1.begin(), c1.end(), c1.begin(), ::toupper);
    c2+=tolower(s[0]);
    for(int j=1; j<s.size(); j++) {
        c2+=toupper(s[j]);
    }

    char ch;
    if(s==c1 || s==c2) {
        for(int i=0; i<s.size(); i++) {
            if(s[i]>='a' && s[i]<='z') {
                ch = s[i]-'a'+65;
                cout << ch;
            } else {
                ch = s[i]-'A'+97;
                cout << ch;
            }
        }
    }
    else cout << s;

    return 0;

}