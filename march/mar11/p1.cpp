#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, r, b;
    cin >> t;
    while(t--) {
        cin >> n >> r >> b;
        string s="";
        int maxr;
        while(r || b) {
            if(r%(b+1)==0) maxr= r/(b+1);
            else maxr= (r/(b+1))+1;

            while(maxr--) {
                s+='R';
                r--;
            }

            if(b>0) {
                s+='B';
                b--;
            }
        }

        cout << s << "\n";
    }



    return 0;
}