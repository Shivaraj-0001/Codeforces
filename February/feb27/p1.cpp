#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    cin >> n >> s;
    int i=0, j=n-1;
    long long ans = 0;
    while(i<n && s[i]=='<') {
        ans++;
        i++;
    }

    while(j>=0 && s[j]=='>') {
        ans++;
        j--;
    }

    cout << ans << "\n";



    return 0;
}