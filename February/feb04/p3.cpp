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

        int ans=0;
        for(int j=0; j<n; j+=2) {
            if(arr[j+1]-arr[j]>ans) ans=arr[j+1]-arr[j];
        }

        cout << ans << "\n";
    }



    return 0;
}