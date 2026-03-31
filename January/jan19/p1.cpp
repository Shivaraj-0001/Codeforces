#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int arrA[n];
        int arrB[n];
        for(int j=0; j<n; j++) {
            cin >> arrA[j];
        }

        for(int k=0; k<n; k++) {
            cin >> arrB[k];
        }

        sort(arrA, arrA+n);
        sort(arrB, arrB+n);

        bool flag = true;
        for(int p=0; p<n; p++) {
            if(!(arrA[p]==arrB[p] || arrB[p]==arrA[p]+1)) {
                flag = false;
                break;
            }
        }

        if(flag) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }


    }

    return 0;
}