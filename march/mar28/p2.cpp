#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    cin >> n >> s;
    int temp=1, ans=0;
    for(int i=1; i<n; i++) {
        if(s[i]==s[i-1]) temp++;
        else {
            ans += temp-1;
            temp=1;
        }
    }
    if(temp>1) ans+=temp-1;

    cout << ans << "\n";




    return 0;
}