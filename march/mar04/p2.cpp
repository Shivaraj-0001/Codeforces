#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    int minn=INT_MAX, mi=0;
    bool f=true;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        if(arr[i]<minn) {     
            minn = arr[i];
            mi = i;
        }  
    }

    for(int j=0; j<n; j++) {
        if(arr[j]==minn && j!=mi) {
            f=false;
            break;
        }
    }

    if(f) cout << mi+1 << "\n";
    else cout << "Still Rozdil\n";


    return 0;
}