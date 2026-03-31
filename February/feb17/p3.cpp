#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, arr[3]={0}, a;
    cin >> n;
    for(int i=0; i<n; i++) {
        cin >> a;
        if(a==1) arr[0]++;
        else if(a==2) arr[1]++;
        else arr[2]++;
    }
    sort(arr, arr+3);

    cout << n-arr[2] << "\n";
}