#include <bits/stdc++.h>
using namespace std;

int main () {
    string f, s;
    cin >> f >> s;
    cout << f[0];
    int i=1;
    while(i<f.size() && f[i]<s[0]) {
        cout << f[i];
        i++;
    }
    cout << s[0];


    return 0;
}