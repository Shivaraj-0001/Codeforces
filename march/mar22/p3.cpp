#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int t4=0, n=s.size();
    bool f=true;
    for(int i=0; i<n; i++) {
        if(s[i]=='4') t4++;
        else if(s[i]=='1' && t4<=2) t4=0;
        else {
            f=false;
            break;
        }
    }
    if(s[0]=='4' || t4>2) f=false;

    if(f) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}