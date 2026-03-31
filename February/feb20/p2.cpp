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

        if(arr[0]==-1 && arr[n-1]==-1) {
            arr[0]=0;
            arr[n-1]=0;
        } else if(arr[0]==-1) {
            arr[0]=arr[n-1];
        } else if(arr[n-1]==-1) {
            arr[n-1]=arr[0];
        }

        for(int j=1; j<n-1; j++) {
            if(arr[j]==-1) arr[j]=0;
        }

        cout << abs(arr[n-1]-arr[0]) << "\n";
        for(int k=0; k<n; k++) {
            cout << arr[k] << " ";
        }
        cout << "\n";
    }
    



    return 0;
}