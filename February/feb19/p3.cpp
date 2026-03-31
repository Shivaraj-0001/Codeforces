#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k;
    cin >> n >> k;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    vector<pair<int, int>> a;

    for(int p=0; p<n; p++) {
        a.push_back({arr[p], p+1});
    }

    sort(a.begin(), a.end());

    int j=0, ans=0;
    while(j<n && k>=a[j].first) {
        ans++;
        k-=a[j].first;    
        j++;
    } 



    if(j==0) cout << 0;
    else {
        cout << ans << "\n";
        for(int m=0; m<ans; m++) {
            cout << a[m].second << " ";
        }
    }


    return 0;
}



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, a;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int c0=0, c1=0;
//         while(n--) {
//             cin >> a;
//             if(a==1) c1++;
//             else c0++;
//         }

//         if(c0>c1) cout << "Bob\n";
//         else cout << "Alice\n";

//     }

//     return 0;

// }