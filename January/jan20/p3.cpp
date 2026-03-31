#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    } 

    cout << abs(arr[1]-arr[0]) << " " << abs(arr[n-1]-arr[0]) << "\n";
    for(int j=1; j<n-1; j++) {
        cout << min(abs(arr[j+1]-arr[j]), abs(arr[j]-arr[j-1])) << " " << max(abs(arr[j]-arr[0]), abs(arr[n-1]-arr[j])) << "\n";
    }
    cout << abs(arr[n-1]-arr[n-2]) << " " << abs(arr[n-1]-arr[0]) << "\n";


    return 0;
}