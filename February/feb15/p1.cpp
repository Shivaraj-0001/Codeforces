#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k;
    cin >> n >> k;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    int c=0;
    for(int j=1; j<n; j++) {
        if(arr[j]+arr[j-1]<k) {
            c+=(k-arr[j]-arr[j-1]);
            arr[j]+=k-arr[j]-arr[j-1];
        }
    }

    cout << c << "\n";
    for(int l=0; l<n; l++) {
        cout << arr[l] << " ";
    }
    cout << "\n";



    return 0;
}