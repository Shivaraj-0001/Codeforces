#include <bits/stdc++.h>
using namespace std;

int main () {
    int k;
    cin >> k;
    int arr[12];
    int n=12;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    sort(arr, arr+n);

    long long int sum = 0;
    int count = 0;
    if(sum>=k) {
        cout << count << "\n";
    } else {
        for(int j=n-1; j>=0; j--) {
            sum+=arr[j];
        count++;
        if(sum>=k) {
            cout << count << "\n";
            break;
        }
        
    }
    }
    

    if(sum<k) {
        cout << -1 << "\n";
    }

    return 0;
}