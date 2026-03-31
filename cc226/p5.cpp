#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        int arr[n];
        for(int i=0; i<n; i++) {
            cin >> arr[i];
        }
        sort(arr, arr+n);


        for(int j=n-2; j>=0; j--) {
            while(arr[j]<=arr[n-1]) {
                arr[j] = arr[j]*2;
            }
            arr[j] = arr[j]/2;
        }

        sort(arr, arr+n);

        cout << arr[n-1]-arr[0] << "\n";
    }


    

    return 0;
}