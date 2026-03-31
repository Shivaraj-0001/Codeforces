#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    int e=0, o=0;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        if(arr[i]%2==0) {
            e++;
        } else {
            o++;
        }
    }

    cout << min(o, e) << "\n";

    // sort(arr, arr+n);

    // map<int, int> freq;

    // for(int j=0; j<n; j++) {
    //     freq[arr[j]]++;
    // }

    // int maxF = INT_MIN;
    // int maxN = arr[0];
    // for(auto p : freq) {
    //     if(p.second > maxF) {
    //         maxF = p.second;
    //         maxN = p.first;
    //     }
    // }

    // cout << maxF << " " << maxN << "\n";

    // int ans = 0;
    // for(int k=0; k<n; k++) {
    //     if(maxN%2 != arr[k]%2) {
    //         cout << k << " ";
    //         ans++;
    //     }
    // }
    // cout << "\n";


    // cout << ans << "\n";





    return 0;
}