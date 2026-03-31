#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    string s;
    while(t--) {
        cin >> s;
        char minn = s[0];
        for(int j=0; j<s.size(); j++) {
            if(s[j]<minn) minn=s[j];
        }
        cout << minn << "\n";
    
    }


    return 0;
}