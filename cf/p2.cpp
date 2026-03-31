#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    for(int i=0; i<t; i++) {
        int n, l=0, r=0, find=0;
        cin >> n;
        int arr[n];
        bool f1=true;
        for(int j=0; j<n; j++) {
            cin >> arr[j];
            if(arr[j]!=n-j && f1) {
                l=j;
                find=n-j;
                f1=false;
            }
        }

        for(int k=0; k<n; k++) {
            if(arr[k]==find) {
                r=k;
                break;
            }
        }

        cout << l << " " << r << "\n";
        while(l<r) {
            swap(arr[l], arr[r]);
            l++;
            r--;
        }

        
        for(int m=0; m<n; m++) {
            cout << arr[m] << " ";
        }
        cout << "\n";
    }
    


    return 0;
}