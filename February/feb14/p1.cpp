#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arrA[n], arrB[n];
    for(int i=0; i<n; i++) {
        cin >> arrA[i] >> arrB[i];
        // arrA[i]=max(arrA[i], arrB[i]);
        // arrB[i]=min(arrA[i], arrB[i]);
    }

    bool f=true;

    int temp;
    arrA[0]=max(arrA[0], arrB[0]);
    arrB[0]=min(arrA[0], arrB[0]);
    for(int j=0; j<n-1; j++) {
        if(arrA[j+1]<=arrA[j] && arrB[j+1]<=arrA[j]) {
            arrA[j+1] = max(arrA[j+1], arrB[j+1]);
            arrB[j+1] = min(arrA[j+1], arrB[j+1]);
        } else if(arrB[j+1]<=arrA[j]) {
            temp = arrA[j+1];
            arrA[j+1] = arrB[j+1];
            arrB[j+1] = temp;
        } 
    }


    for(int k=0; k<n-1; k++) {
        if(arrA[k+1]>arrA[k]) {
            f=false;
            break;
        }
    }
    

    if(f) cout << "YES\n";
    else cout << "NO\n";


    return 0;
}