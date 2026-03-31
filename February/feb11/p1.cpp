#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        int arr[n];
        for(int i=0; i<n; i++) {
            cin >> arr[i];
        }
        sort(arr, arr+n);

        bool f=true;
        for(int j=1; j<n-1; j+=2) {
            if(arr[j]!=arr[j+1]) {
                f=false;
                break;
            }
        }

        if(f) cout << "YES\n";
        else cout << "NO\n";
    }



    return 0;
}