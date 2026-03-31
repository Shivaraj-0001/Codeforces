#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    int fo = INT_MAX;
    long long sum = 0;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        sum+=arr[i];
        if(arr[i]%2!=0 && arr[i]<fo) {
            fo = arr[i];
        } 
    }

    if(sum%2==0) {
        cout << sum << "\n";
    } else {
        cout << sum-fo << "\n";
    }


    return 0;
}