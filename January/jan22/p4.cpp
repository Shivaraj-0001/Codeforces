#include <bits/stdc++.h>
using namespace std;


int main () {
    string s;
    cin >> s;
    bool f1=false, f2=false, f3=false, f4=false;
    int a=-1, b=-1, c=-1, d=-1;
    for(int i=0; i<s.size()-1; i++) {
        if(s[i]=='A' && s[i+1]=='B') {
            a=i;
            b=i+1;
            f1=true;
            break;
        }
    }

    for(int j=0; j<s.size()-1; j++) {
        if(j==a) {
            j+=2;
            continue;
        }

        if(s[j]=='B' && s[j+1]=='A' && j!=a && j!=b && j+1!=a && j+1!=b) {
            f2=true;
            break;
        }
    }

    for(int m=0; m<s.size()-1; m++) {
        if(s[m]=='B' && s[m+1]=='A') {
            c=m;
            d=m+1;
            f3=true;
            break;
        }
    }

    for(int n=0; n<s.size()-1; n++) {
        if(n==c) {
            n+=2;
            continue;
        }
        if(s[n]=='A' && s[n+1]=='B' && n!=c && n!=d && n+1!=c && n+1!=d) {
            f4=true;
            break;
        }
    }

    if(f1 && f2) {
        cout << "YES\n";
    } else if(f3 && f4) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }



    return 0;
}