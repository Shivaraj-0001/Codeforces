#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int arrA[n];
        int arrB[n];
        for(int j=0; j<n; j++) {
            cin >> arrA[j];
        }

        for(int k=0; k<n; k++) {
            cin >> arrB[k];
        }

        sort(arrA, arrA+n);
        long long x=0, s=0;
        bool f1=true;

        long long x1=0, s1=0;
        bool f2=true;
        for(int p=0; p<n; p++) {
            if(f1 && arrA[p]>=arrB[0]) {
                x=arrA[p];
                f1=false;
            }

            if(!f1) {
                s++;
            }

            if(f2 && arrA[p]>arrB[0]) {
                x1=arrA[p];
                f2=false;
            }

            if(!f2) {
                s1++;
            }
  
        }

        long long lev=0LL;
        for(int q=0; q<n; q++) {
            if(s>=arrB[q]) {
                lev++;
                s=s-arrB[q];
            } else {
                break;
            }
        }

        long long lev1=0LL;
        for(int u=0; u<n; u++) {
            if(s1>=arrB[u]) {
                lev1++;
                s1=s1-arrB[u];
            } else {
                break;
            }
        }

        cout <<  max(x*lev, x1*lev1) << "\n";
    }
    


    return 0;
}