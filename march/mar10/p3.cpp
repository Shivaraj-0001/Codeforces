#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, d;
    string s;
    cin >> n >> d;
    int temp=0, maxd=0;
    while(d--) {
        cin >> s;
        bool f=false;
        for(int i=0; i<n; i++) {
            if(s[i]=='0') {
                f=true;
                break;
            }
        }

        if(f) temp++; 
        else {
            maxd = max(maxd, temp);
            temp=0;
        }   
    }

    maxd = max(maxd, temp);

    cout << maxd << "\n";

    return 0;
}