#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, t;
    string s;
    cin >> n >> t >> s;

    bool f;
    while(t--) {
        f=false;
        for(int i=0; i<s.size()-1; i++) {
            if(s[i]=='B' && s[i+1]=='G') {
                f=true;
                swap(s[i], s[i+1]);
                i++;
            } 
        }

        if(!f) break;
    }

    cout << s << "\n";




    return 0;
}