#include <bits/stdc++.h>
using namespace std;

int main () {
    long long t, n, m;
    cin >> t;
    while(t--) {
        cin >> n;
        int count[2*n]={0};
        int arr[n][n];
        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                cin >> arr[i][j];
                count[arr[i][j]-1]++;
            }
        }


        for(int k=0; k<2*n; k++) {
            if(count[k]==0) {
                m=k;
                break;
            }
        }

        cout << m+1 << " ";
        for(int p=0; p<n; p++) {
            cout << arr[0][p] << " ";
        }
        for(int l=1; l<n; l++) {
            cout << arr[l][n-1] << " ";
        }
        cout << "\n";
    }



    return 0;
}