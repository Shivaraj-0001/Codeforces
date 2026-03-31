#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, s, x, a;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> s >> x;
        long long sum=0;
        for(int j=0; j<n; j++) {
            cin >> a;
            sum+=a;
        }

        if(sum<=s && (s-sum)%x==0) cout << "YES\n";
        else cout << "NO\n";

       
    }
    


    return 0;
}