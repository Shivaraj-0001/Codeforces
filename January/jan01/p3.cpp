#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int arr[n];
        
        for(int j=0; j<n; j++) {
            cin >> arr[j]; 
        }

        int max = arr[0];
        int ans = 0;
        for(int k=1; k<n; k++) {
            if(arr[k]<max) {
                ans++;
            } else {
                max = arr[k];
            }
        }

        cout << ans << "\n";
    }

    return 0;
}