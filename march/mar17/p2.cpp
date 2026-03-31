#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, a, b, c;
    cin >> t;
    while(t--) {
        int a[3];
        cin >> a[0] >> a[1] >> a[2];
        sort(a, a+3);

        bool f=false;
        if(a[1]%a[0]==0 && a[2]%a[0]==0) {
            if(a[1]/a[0]==2 && a[2]/a[0]<=3) f=true;
            if(a[1]/a[0]==1 && a[2]/a[0]<=4) f=true; 
        }

        if(f) cout << "YES\n";
        else cout << "NO\n";
    }




    return 0;
}