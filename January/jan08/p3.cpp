#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

int main () {
    int t, n, k;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> k;
        int arr[n];

        for(int j=0; j<n; j++) {
            cin >> arr[j];
        }

        sort(arr, arr+n);

        int temp = 0, max=0;
        for(int p=0; p<n-1; p++) {
            if(arr[p+1]-arr[p] <= k) {
                temp++;
                if(p==n-2 && max<temp+1) { 
                    max = temp+1;
                }
            }
            else {
                if(max<temp+1) {
                    max = temp+1;
                }
                temp = 0;
            }

            
        }

        if(n==1) {
            cout << 0 << "\n";
        } else {
            cout << n-max << "\n";
        }

        
        
        
    }

    return 0;
}