#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    for(int i=0; i<t; i++) {
        string s;
        cin >> s;
        int n = stoi(s);
        bool found = false;
        int a, b;
        for(int k=0; k<=50; k++) {
            for(int j=0; j<=50; j++) {
                // cout << k << " " << j << "\n";
                if(pow((k+j), 2) == n) {
                    a = k;
                    b = j;
                    found = true;
                    break;
                }

                
                
            }
        }

        if(!found) {
            cout << -1 << "\n";
        } else {
            cout << b << " " << a << "\n";
        }
    }

    return 0;
}