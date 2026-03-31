#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, a, b, c;
    cin >> t;
    while(t--) {
        cin >> a >> b >> c;
        if((a+b+c)%3==0) {
            if(a<=(a+b+c)/3 && b<=(a+b+c)/3 && c>(a+b+c)/3) cout << "YES\n";
            else cout << "NO\n"; 
        } else cout << "NO\n";
    }


    return 0;
}