#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    cin >> n >> s;
    int temp=0, ans=0;
    for(int i=0; i<n; i++) {
        if(s[i]=='x') temp++;
        else {
            ans+= max(0, temp-2);
            temp=0;
        }
        
    }
    ans+= max(0, temp-2);

    cout << ans << "\n";




    return 0;
}