#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, temp1, temp2, ans=0;
    cin >> n;
    char arr[n][n];
    for(int i=0; i<n; i++) {
        temp1=0;
        for(int j=0; j<n; j++) {
            cin >> arr[i][j];
            if(arr[i][j]=='C') temp1++;
        }
        ans+=(temp1*temp1 - temp1)/2;
        temp1=0;
    }

    for(int j=0; j<n; j++) {
        temp2=0;
        for(int i=0; i<n; i++) {
            if(arr[i][j]=='C') temp2++;
        }
        ans+=(temp2*temp2 - temp2)/2;
        temp2=0;
    }

    cout << ans << "\n";



    return 0;
}