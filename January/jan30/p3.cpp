#include <bits/stdc++.h>
using namespace std;

int main () {

    char d;
    string s;
    cin >> d;
    cin >> s;

    string k = "qwertyuiopasdfghjkl;zxcvbnm,./";

    if(d=='R') {
        for(int i=0; i<s.size(); i++) {
            for(int j=0; j<k.size(); j++) {
                if(s[i]==k[j]) {
                    cout << k[j-1];
                }
            }
        }
    } else {
        for(int i=0; i<s.size(); i++) {
            for(int j=0; j<k.size(); j++) {
                if(s[i]==k[j]) {
                    cout << k[j+1];
                }
            }
        }
    }
    cout << "\n";

    return 0;
}