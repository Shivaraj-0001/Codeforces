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
        sort(arr, arr+n);

        long long count = 0;
        int i=0, j=n-1;
        while(i<j) {
            if(arr[i]+arr[j]==k) {
                count++;
                i++;
                j--;
            } else if(arr[i]+arr[j]<k) i++;
            else j--;
        }

        cout << count << "\n";
    }



    return 0;
}