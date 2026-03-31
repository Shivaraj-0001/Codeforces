#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    sort(arr, arr+n);

    long long s1=0, s2=0;
    for(int p=0; p<n/2; p++) {
        s1+=arr[p];
    }

    for(int q=n/2; q<n; q++) {
        s2+=arr[q];
    }

    cout << (s1*s1)+(s2*s2) << "\n";


    return 0;
}