#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    string s;
    string arr[t];
    bool f=false;
    for(int i=0; i<t; i++) {
        cin >> s;
        if(!f) {
            if(s[0]=='O' && s[1]=='O') {
                s[0]='+';
                s[1]='+';
                f=true;
            } else if(s[3]=='O' && s[4]=='O') {
                s[3]='+';
                s[4]='+';
                f=true;
            }
        }
        arr[i]=s;
        
    }

    if(f) {
        cout << "YES\n";
        for(int j=0; j<t; j++) {
            cout << arr[j] << "\n";
        }
    } else cout << "NO\n";


    return 0;
}