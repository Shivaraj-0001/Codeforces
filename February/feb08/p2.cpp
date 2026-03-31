#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    string s;
    cin >> t;
    while(t--) {
        cin >> n;
        cin >> s;
        int count=0;
        for(int i=0; i<=n-3; i++) {
            if((s[i]=='m' && s[i+1]=='a' && s[i+2]=='p') || (s[i]=='p' && s[i+1]=='i' && s[i+2]=='e')) {
                count++;
                i+=2;
            } 
        }
        cout << count << "\n";
    }


    return 0;
} 