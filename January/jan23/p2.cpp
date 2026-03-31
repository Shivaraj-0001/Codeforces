#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    string s;
    cin >> t;
    // for(int i=0; i<t; i++) {
    //     cin >> m;
    //     int l, z=0;
    //     bool f1=false;
    //     long long sumD=0;
    //     int n = m;
    //     string s = to_string(n);
    //     cout << s << " ";
    //     while(n>0) {
    //         l = n%10;
    //         if(l==0) {
    //             z++;
    //         }
            
    //         if(l%2==0 && l!=0) {
    //             f1=true;
    //         }

    //         sumD+=l;

    //         n=n/10;
    //     }

    //     if(m==0) {
    //         cout << "red\n";
    //     } else if(sumD%3==0 && f1 && z>=1) {
    //         cout << "red\n";
    //     } else if(sumD%3==0 && z>1) {
    //         cout << "red\n";
    //     } else {
    //         cout << "cyan\n";
    //     }
    // }


    

    for(int i=0; i<t; i++) {
        cin >> s;
        long long z=0, sumD=0, nz=0;
        bool flag = false;
        for(int j=0; j<s.size(); j++) {
            if(s[j]=='0') {
                z++;
            } else {
                nz++;
            }

            int l = s[j];
            sumD+=l;

            if(s[j]%2==0 && s[j]!='0') {
                flag = true;
            }
        }


        if(nz==0) {
            cout << "red\n";
        } else if(sumD%3==0 && flag && z>=1) {
            cout << "red\n";
        } else if(sumD%3==0 && z>1) {
            cout << "red\n";
        } else {
            cout << "cyan\n";
        }
    }



    return 0;
}