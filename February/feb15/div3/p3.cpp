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

        int c=0;
        for(int j=n-2; j>=0; j--) {
            if(7-arr[j]==arr[j+1]) {
                j--;
                c++;
            }
        }

        cout << c << "\n";
    }



    return 0;
}