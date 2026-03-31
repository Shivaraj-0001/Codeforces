#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    string s;
    cin >> t;
    while(t--) {
        cin >> s ;
        int n1=0, n0=0, temp1=0, temp0=0, ans;
        for(int i=0; i<s.size(); i++) {
            if(s[i]=='1') {
                temp1++;
                if(temp0!=0) {
                    n0++;
                    temp0=0;
                }
            } else {
                temp0++;
                if(temp1!=0) {
                    n1++;
                    temp1=0;
                }
            }
        }
        ans = n1+n0;
        if(temp0!=0 || temp1!=0) ans++;

        bool f=false;
        for(int j=0; j<s.size()-1; j++) {
            if(s[j]=='0' && s[j+1]=='1') f=true;
        }
        if(f) ans--;

        cout << ans << "\n";
    }




    return 0;
}