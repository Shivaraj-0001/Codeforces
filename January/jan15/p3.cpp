#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m;
    cin >> n >> m;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    sort(arr, arr+n);

    long long ans = 0;
    for(int j=0; j<m; j++) {
        if(arr[j]<0) {
            ans+=abs(arr[j]);
        }
    }

    cout << ans << "\n";

    return 0;
}