#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, x;
    cin >> t;
    while(t--) {
        cin >> n >> x;
        int arr[n];
        int l=-1, r=-1;
        bool f = true;
        for(int i=0; i<n; i++) {
            cin >> arr[i];
            if(f && arr[i]==1) {
                f=false;
                l=i;
            }
        }

        for(int j=n-1; j>=0; j--) {
            if(arr[j]==1) {
                r=j;
                break;
            }
        }

        if(r==-1 || l==-1) cout << "YES\n";
        else if(x>=r-l+1) cout << "YES\n";
        else cout << "NO\n";

    }


    return 0;
}