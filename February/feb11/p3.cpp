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

        int count=1, i=0, j=1;
        while(j<n) {
            if(arr[i]+1<arr[j]) {
                count++;
                i=j;
                j++;
            } else {
                arr[j]=0;
                j++;
            }
        }

        cout << count << "\n";
    }



    return 0;
}