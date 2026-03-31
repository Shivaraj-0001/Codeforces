#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        long long arr[n-1], a;
        for(int i=0; i<n-1; i++) {
            cin >> arr[i];
        }
        a = 10000;
        cout << a << " ";
        for(int j=0; j<n-1; j++) {
            a+=arr[j];
            cout << a << " ";
        }
        cout << "\n";

    }
    




    return 0;
}