#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int k;
    cin >> k;

    if(s.size()%k!=0) {
        cout << "NO\n";
        return 0;
    }

    int m = s.size()/k;
    
    bool flag = true;
    for(int i=0; i<k; i++) {
        int p=m*i, q=(m*(i+1))-1;
        while(p<q) {
            if(s[p]!=s[q]) {
                flag = false;
                break;
            }
            p++;
            q--;
        }

        if(!flag) break;
    }

    if(flag) cout << "YES\n";
    else cout << "NO\n";


    return 0;
}