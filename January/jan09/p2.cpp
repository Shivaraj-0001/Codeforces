#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, a, b;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> a >> b;
        int max, min ;
        if(a>b) {
            max = a;
            min = b;
        } else {
            max = b;
            min = a;
        }

        if(a==b) {
            cout << 0 << "\n";
        } else if(max%min == 0) {
            cout << 1 << "\n";
        } else {
            cout << 2 << "\n";
        }
    }

    return 0;
}