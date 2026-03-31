#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    for(int k=0; k<t; k++) {
        int n;
    cin >> n;
    int arr1[n];
    int arr2[n+1];
    for(int i=0; i<n; i++) {
        cin >> arr1[i];
    }

    for(int j=0; j<n+1; j++) {
        cin >> arr2[j];
    }

    int c = arr2[n], tempA, tempB, minD=INT_MAX;

    bool f=false;
    long long ans=1;
    for(int p=0; p<n; p++) {
        ans+=abs(arr1[p]-arr2[p]);
        tempA=abs(c-arr1[p]);
        tempB=abs(c-arr2[p]);
        if(tempA<minD && tempA<tempB) {
            minD=tempA;
        } else if(tempB<minD) {
            minD=tempB;
        } 

        if(c>=min(arr1[p], arr2[p]) && c<=max(arr1[p], arr2[p])) f=true;
        
    }

    if(f) cout << ans << "\n";
    else cout << ans+minD << "\n";
    }
    


    return 0;
}