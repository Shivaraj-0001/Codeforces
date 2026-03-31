#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, l, a, b;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> l >> a >> b;
        int max = a;
        int j=1;
        while(a != (a+j*b)%l) { 
            if((a+j*b)%l > max) {
                max = (a+j*b)%l;
            } 
            j++;
        }

        cout << max << "\n";
    }


    return 0;
}