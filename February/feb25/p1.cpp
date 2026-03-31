// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     string s, t;
//     cin >> s >> t;
//     int n = s.size(), m=t.size();

//     int i=n-1, j=m-1;
//     while(i>=0 && j>=0 && s[i]==t[j]) {
//         i--;
//         j--;
//     }

//     if(i==n-1 && j==m-1) cout << n+m << "\n";
//     else if(i==-1 || j==-1) {
//         cout << max(n, m)-min(n, m) << "\n";
//     } else cout << i+1 + j+1 << "\n";




//     return 0;
// }



// ************************ //
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, k;
    string s;
    cin >> t;
    while(t--) {
        cin >> n >> k;
        int arr[n];
        for(int i=0; i<n; i++) {
            cin >> arr[i];
        }
        cin >> s;

        int c0=0;
        for(int j=0; j<s.size(); j++) {
            if(s[j]=='0') c0++;
        }

        if(c0<k) cout << -1 << "\n";
        else {
            vector<pair<int, char>> v;
            for(int p=0; p<n; p++) {
                v.push_back({arr[p], s[p]});
            }

            sort(v.begin(), v.end());

            int q=0;
            long long ans = 0;
            while(k) {
                if(v[q].second=='0') {
                    ans+=v[q].first;
                    k--;
                } 
                q++;
            }

            cout << ans << "\n";
        }



        

    }




    return 0;
}