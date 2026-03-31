#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        string arr[n];
        for(int j=0; j<n; j++) {
            cin >> arr[j];
        }

        string s = "";
        s = s + arr[0];
        string s1, s2;
        for(int k=1; k<n; k++) {
            s1 = arr[k] + s;
            s2 = s + arr[k];
            if(s1<=s2) {
                s = arr[k] + s;
            } else {
                s = s + arr[k];
            }
        }

        cout << s << "\n";
    }

    return 0;
}