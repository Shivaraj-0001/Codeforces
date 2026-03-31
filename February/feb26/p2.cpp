#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
            for(int i=0; i<n/5; i++) {
                cout << 'a';
                
            }
            if(n%5>0) cout << 'a';

            for(int i=0; i<n/5; i++) {
                cout << 'e';
                
            }
            if(n%5>1) cout << 'e';

            for(int i=0; i<n/5; i++) {
                cout << 'i';
                
            }
            if(n%5>2) cout << 'i';

            for(int i=0; i<n/5; i++) {
                cout << 'o';
                
            }
            if(n%5>3) cout << 'o';

            for(int i=0; i<n/5; i++) {
                cout << 'u';
            }

            cout << "\n";
    }



    return 0;
}