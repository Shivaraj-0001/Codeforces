#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, f, k;
    cin >> t;
    while(t--) {
        cin >> n >> f >> k;
        int arr[n];
        int num;
        for(int x=0; x<n; x++) {
            cin >> arr[x];
            if(x+1==f) {
                num = arr[x];
            }
        }

        sort(arr, arr+n, greater<int>());

        bool f1=false, f2=false;
        for(int i=0; i<k; i++) {
            if(arr[i]==num) {
                f2=true;
                break;
            }
        }

        for(int j=k; j<n; j++) {
            if(arr[j]==num) {
                f1=true;
                break;
            }
        }

        if(f1 && f2) {
            cout << "MAYBE\n";
        } else if(f1) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }

        

        
    }




    return 0;
}