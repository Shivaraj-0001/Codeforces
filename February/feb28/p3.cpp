#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m;
    cin >> n >> m;
    for(int i=0; i<n; i++) {
        if((i+1)%2!=0) {
            for(int j=0; j<m; j++) {
                cout << '#';
            }
            cout << "\n";
        } else if((i+1)%4==0) {
            cout << '#';
            for(int j=0; j<m-1; j++) {
                cout << '.';
            }
            cout << "\n";
        } else {
            for(int j=0; j<m-1; j++) {
                cout << '.';
            }
            cout << "#\n";
        }
    }



    return 0;
}