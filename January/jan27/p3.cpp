#include <bits/stdc++.h>
using namespace std;

int main () {
    int k;
    string s;
    cin >> k >> s;
    map<char, int> letters;
    for(int i=0; i<s.size(); i++) {
        letters[s[i]]++;
    }

    bool f=true;
    string res="";
    for(auto l : letters) {
        if(l.second%k!=0) {
            f=false;
            break;
        } else {
            for(int j=0; j<l.second/k; j++) {
                res+=l.first;
            }
        }
    }

    if(f) {
        for(int m=0; m<k; m++) {
            cout << res;
        }
        cout << "\n";
    } else {
        cout << -1 << "\n";
    }
    



    return 0;
}