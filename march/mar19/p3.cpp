#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    int a=INT_MIN, b=INT_MIN, ans=0, temp=0;
    cin >> n;
    for(int i=0; i<n; i++) {
        b = a;
        cin >> a;
        if(a>=b) temp++;
        else {
            ans = max(ans, temp);
            temp=1;
        }
    }
    ans = max(ans, temp);

    cout << ans << "\n";


    return 0;

}