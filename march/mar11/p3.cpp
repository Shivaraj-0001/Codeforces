// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t;
//     cin >> t;
//     string s;
//     while(t--) {
//         cin >> s;
//         int cy=0;
//         bool f=true;
//         for(int i=0; i<s.size(); i++) {
//             if(s[i]=='Y') cy++;

//             if(cy>1) {
//                 f=false;
//                 break;
//             }

//         }

//         if(f) cout << "YES\n";
//         else cout << "NO\n";

//     }




//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
// 	int x, y;
// 	cin >> x >> y;
// 	cout << x+y-1 << "\n";
	
// 	return 0;

// }





#include <bits/stdc++.h>
using namespace std;

int main() {
	int t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        vector<pair<int, int>> v;
        for(int j=0; j<n; j++) {
            cin >> a;
            v.push_back({a, j+1});
        }

        sort(v.begin(), v.end());

        bool f=true;
        for(int i=0; i<=n-3; i++) {
            if(v[i].first + v[i+1].first != v[i+2].first) {
                f=false;
                cout << v[i].second << " " << v[i+1].second << " " << v[i+2].second << "\n";
                break;
            }
        }

        if(f) cout << -1 << "\n";
    }
	
	return 0;

}