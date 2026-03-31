#include <bits/stdc++.h>
using namespace std;

int main () {
    string a, b;
    cin >> a >> b;
    string newA, newB;
    int a0=0, i=0, b0=0, j=0;
    while(a[i]=='0') {
        a0++;
        i++;
    }

    while(b[j]=='0') {
        b0++;
        j++;
    }

    for(int m=i; m<a.size(); m++) {
        newA+=a[m];
    }

    for(int n=j; n<b.size(); n++) {
        newB+=b[n];
    }

    if(newA==newB) {
        cout << "=\n";
    } else if(newA.size()>newB.size()) {
        cout << ">\n";
    } else if(newB.size()>newA.size()) {
        cout << "<\n";
    } else if(newA>newB) {
        cout << ">\n";
    } else {
        cout << "<\n";
    }


    return 0;
}