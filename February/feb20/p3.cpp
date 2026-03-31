#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a, b;
    cin >> t;
    while(t--) {
        cin >> n >> a;
        int arr[n];
        int less=0, more=0, eq=0;
        for(int x=0; x<n; x++) {
            cin >> arr[x];
            if(arr[x]<a) less++;
            else if(arr[x]>a) more++;
            else eq++;
        }

        sort(arr, arr+n);

        if(less>more) {
            b=a-1;
        } else {
            b=a+1;
        }

        cout << b << "\n";


    }



    return 0;
}