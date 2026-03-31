#include <bits/stdc++.h>
using namespace std;

int main () {
    long long t, n, k;
    cin >> t;
    while(t--) {
        cin >> n >> k;
        long long a[n];
        for(int i=0; i<n; i++) {
            cin >> a[i];
        }

        long long c1=0, c2=0;
        bool f1=false, f2=false;
        long long i=0, j;
        while(i<n) {
            if(a[i]==a[0]) c1++;
            i++;

            if(c1==k) {
                f1=true;
                break;
            }
        }

        j=i;
        while(j<n) {
            if(a[j]==a[n-1]) c2++;
            j++;

            if(c2==k) {
                f2=true;
                break;
            }
        }

        if((f1 && f2) || (f1 && a[0]==a[n-1])) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}