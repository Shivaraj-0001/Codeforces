#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, k;
    cin >> t;
    while(t--) {
        cin >> n >> k;
        int arr[n];
        int a[n-k];
        for(int i=0; i<n; i++) {
            cin >> arr[i];
            if(i<n-k) {
                a[i] = arr[i];
            }
        }

        map<int, int> f;
        for(int j=0; j<n-k; j++) {
            f[a[j]]++;
        }

        int ans=0;
        for(auto p : f) {
            ans++;
        }

        cout << ans << "\n";
    }


    

    return 0;
}