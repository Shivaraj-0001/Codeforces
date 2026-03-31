#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
int main () {
    ll t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        vector<ll> v1, v2;
        while(n--) {
            cin >> a;
            if(a%2==0) v2.push_back(a);
            else v1.push_back(a);
        }
 
        if(v1.size()==0 || v2.size()==0) cout << 0 << "\n";
        else {
            ll m, ans, ans1;
            sort(v1.begin(), v1.end());
            sort(v2.begin(), v2.end());
            m = v1[v1.size()-1];
            ans = v2.size(), ans1=v2.size();

            if(v1[v1.size()-1] < v2[v2.size()-1]) ans1++;
 
            for(ll i=0; i<v2.size(); i++) {
                if(m<v2[i]) {
                    m+=v2[i];
                    ans++;
                }
                m+=v2[i];
            }
            cout << min(ans, ans1) << "\n";
 
        }
 
    }
 
    return 0;
 
}