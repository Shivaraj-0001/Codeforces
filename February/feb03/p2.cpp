#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        int arr[n];
        char ch;
        int idx=n-1;
        for(int i=1; i<=n; i++) {
            for(int j=1; j<=4; j++) {
                cin >> ch;
                if(ch=='#') {
                    arr[idx]=j;
                    idx--;
                } 
            }
        }

        for(int k=0; k<n; k++) {
            cout << arr[k] << " ";
        }
        cout << "\n";
    }


    return 0;
}