#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        bool f=false;
        int n0=0, n1=0, n2=0, n3=0, n5=0, ans; 
        for(int i=0; i<n; i++) {
            cin >> a;
            if(a==0) n0++;
            else if(a==1) n1++;
            else if(a==2) n2++;
            else if(a==3) n3++;
            else if(a==5) n5++;

            if(n0>=3 && n1>=1 && n2>=2 && n3>=1 && n5>=1 && !f) {
                f=true;
                ans = i;
            }
        }

        if(f) cout << ans+1 << "\n";
        else cout << 0 << "\n";
    }


    return 0;
}