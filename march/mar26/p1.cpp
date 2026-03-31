#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        vector<int> v1, v2;
        int a[n];
        for(int i=0; i<n; i++) {
            cin >> a[i];
            if(a[i]%2==0) v2.push_back(a[i]);
            else v1.push_back(a[i]);
        }

        sort(a, a+n);
        bool f=false;
        for(int i=0; i<n-1; i++) {
            if(a[i+1]-a[i]==1) {
                f=true;
                break;
            }
        }

        if((v1.size()%2==0 && v2.size()%2==0) || f) cout << "YES\n";
        else cout << "NO\n";
    }



    return 0;
}