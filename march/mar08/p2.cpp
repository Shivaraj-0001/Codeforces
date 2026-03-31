#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    long long l=0, c=0;
    for(int i=0; i<s.size(); i++) {
        if(s[i]=='-') l++;
        else c++;
    }

    if(l==0 || c==0 || l%c==0) cout << "YES\n";
    else cout << "NO\n";


    return 0;
}