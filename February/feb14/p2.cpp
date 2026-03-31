#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    int min = INT_MAX, idx=0;
    bool f=true;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        if(arr[i]!=arr[0]) f=false;
        if(arr[i]<min) {
            min = arr[i];
            idx = i;
        }
    }

    if(n==1 || (n==2 && f)) cout << -1 << "\n";
    else cout << 1 << "\n" << idx+1 << "\n";
        


    return 0;
}