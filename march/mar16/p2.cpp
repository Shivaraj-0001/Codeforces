#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s, a;
    cin >> s >> n;
    bool f=false, f1=false, f2=false;
    while(n--) {
        cin >> a;
        if(s==a) f=true;

        if(a[1]==s[0]) f1=true;
        if(a[0]==s[1]) f2=true;
    }

    if(f || (f1&&f2)) cout << "YES\n";
    else cout << "NO\n";



    return 0;
}