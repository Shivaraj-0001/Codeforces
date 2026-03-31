#include <bits/stdc++.h> 
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int arr[n];
        bool flag = true;
        for(int j=0; j<n; j++) {
            cin >> arr[j];
        }

        int a, b;
        for(int k=0; k<n-1; k++) {
            a=arr[k];
            b = arr[k+1];
            if(!(a-b==5 || a-b==7 || a-b==-5 || a-b==-7)) {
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