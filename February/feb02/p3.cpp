#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, k;
    cin >> t;
    while(t--) {
        cin >> n >> k;
        int arr[n];
        for(int i=0; i<n; i++) {
            cin >> arr[i];
        }

        int temp=0, ans=0;
        for(int j=0; j<n; j++) {
            if(arr[j]==0) temp++;
            else temp=0;

            if(temp==k) {
                ans++;
                temp=0;
                j++;
            }
        }

        cout << ans << "\n";
    }


    return 0;
}