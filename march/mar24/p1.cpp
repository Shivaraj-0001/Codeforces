#include <bits/stdc++.h>
using namespace std;

int main () {
    long long t, n, s, k, w;
    cin >> t;
    while(t--) {
        cin >> n >> s >> k;
        vector<long long> a;
        bool f=true;
        long long idx=-1;
        for(int i=0; i<k; i++) {
            cin >> w;
            a.push_back(w);
        }
        a.push_back(n+1);

        sort(a.begin(), a.end());

        // cout << s << " ";

        for(int p=0; p<a.size(); p++) {
            // cout << p << "-" << a[p] << " ";
            if(a[p]==s) {
                f=false;
                idx=p;
                break;
            }
        }
        

        // cout <<"\n" << idx << " ";

        // for(int j=0; j<k+1; j++) {
        //     cout << a[j] << " ";
        // }
        // cout << "\n";

        if(f) cout << 0 << "\n";
        else {
            
            long long prev=0, i=0, e1=LLONG_MAX, j, e2;
            while(i<=idx) {
                if(a[i]-prev>1) e1= s-(a[i]-1);
                prev = a[i];
                i++;
            }

            j=i, prev=s, e2=LLONG_MAX;
            while(j<k+1) {
                if(a[j]-prev>1) {
                    e2=(prev+1)-s;
                    break;
                }
                prev = a[j];
                j++;
            }

            cout << min(e1, e2) << "\n";

        }

    }

    return 0;
}