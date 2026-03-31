#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int arr[n];

        int ans=0, c1=0, c0=0;

        for(int j=0; j<n; j++) {
            cin >> arr[j]; 
            if(arr[j]==-1) {
                c1++;
            } else if(arr[j]==0) {
                c0++;
            }
        }

        if(c1%2!=0) {
            ans+=2;
        }

        cout << ans+c0 << "\n";
    }

    return 0;
}