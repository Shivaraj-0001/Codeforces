// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     string s;
//     cin >> s;
//     map<char, int> f;
//     for(int i=0; i<s.size(); i++) {
//         f[s[i]]++;
//     }

//     int ans = 0;
//     for(auto ch : f) {
//         ans++;
//     }

//     cout << ans << "\n";


//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k, ans;
    cin >> n >> k;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    sort(arr, arr+n);

    for(int j=n-1; j>=0; j--) {
        if(k%arr[j]==0) {
            ans = arr[j];
            break;
        }
    }

    cout << k/ans << "\n";

    return 0;
}