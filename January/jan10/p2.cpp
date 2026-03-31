#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    for(int i=0; i<t; i++) {
        string a, b="";
        cin >> a;
        for(int j=a.size()-1; j>=0; j--) {
            if(a[j]=='p') {
                b=b+'q';
            } else if(a[j]=='q') {
                b=b+'p';
            } else {
                b=b+'w';
            }
            
        }

        cout << b << "\n";
    }

    return 0;
}