#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, l, r, s;
    cin >> t;
    while(t--) {
        cin >> n >> l >> r;
        vector<int> a, b, c;
        int al=l-1, bl=r-l+1, cl=n-r;
        int i, j, k;
        while(al>0) {
            cin >> s;
            a.push_back(s);

            al--;
        }

        while(bl>0) {
            cin >> s;
            b.push_back(s);

            bl--;
        }

        while(cl>0) {
            cin >> s;
            c.push_back(s);

            cl--;
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        sort(c.begin(), c.end());

        al=l-1, bl=r-l+1, cl=n-r;
        long long s1=0, s2=0;
        int idx=0;
        i = bl-1;

        while(bl--) {
            if(idx<cl && c[idx]<b[i]) {
                s1+=c[idx];
                idx++;
            } else {
                s1+=b[i];
            }

            i--;
        }

        al=l-1, bl=r-l+1, cl=n-r;
        idx=0, i=bl-1;
        while(bl--) {
            if(idx<al && a[idx]<b[i]) {
                s2+=a[idx];
                idx++;
            } else { 
                s2+=b[i];
            }

            i--;
        }

        cout << min(s1, s2) << "\n";

    }

    return 0;
}