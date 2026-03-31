#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k;
    cin >> n >> k;
    int arr[n];
    int f0;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        if(arr[i]==0) {
            f0 = i;
        }
    }

    bool flag = false;
    for(int l=1; l<n; l++) {
        if(arr[l]!=0 && arr[l]<arr[l-1]) {
            flag = true;
        }
    }

    int a;
    for(int j=0; j<k; j++) {
        cin >> a;
    }


    if(k>=2) {
        cout << "YES\n";
    } else {
        if(f0==0 && a>arr[f0+1]) {
            cout << "YES\n";
        } else if(f0==n-1 && a<arr[f0-1]) {
            cout << "YES\n";
        } else if(f0!=0 && f0!=n-1 && (a<arr[f0-1] || a>arr[f0+1])) {
            cout << "YES\n";
        } else if(flag) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }


    return 0;
}