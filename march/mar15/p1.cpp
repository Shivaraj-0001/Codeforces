#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s;
    int vs=0, hs=0, temp=0;
    cin >> n >> s;
    for(int i=0; i<n; i++) {
        if(s[i]=='R') vs++;
        else if(s[i]=='L') vs--;
        else if(s[i]=='U') hs++;
        else hs--;
    }


    cout << n-(abs(hs)+abs(vs)) << "\n";



    return 0;
}