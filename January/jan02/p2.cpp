#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int m = n/2020;
        bool flag = false;
        for(int i=0; i<=m; i++) {
            for(int j=0; j<=m; j++) {
                if(i*2020 + j*2021 == n) {
                    flag = true;
                    break;
                } 
            } 
        }

        if(flag) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }

    }

    return 0;
}