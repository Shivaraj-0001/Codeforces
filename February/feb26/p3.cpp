#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, a, temp=0, ans=0;
    cin >> n;
    while(n--) {
        cin >> a;
        if(a==-1) {
            if(temp>0) temp--;
            else ans++;

        } else temp+=a;
    }

    cout << ans << "\n";
    

    return 0;
}