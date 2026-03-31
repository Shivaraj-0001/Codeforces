#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m, c;
    cin >> n >> m;
    int a[9]={0}, b[9]={0};
    for(int i=0; i<n; i++) {
        cin >> c;
        a[c-1] = 1;
    }

    for(int j=0; j<m; j++) {
        cin >> c;
        b[c-1] = 1;
    }

    for(int i=0; i<9; i++) {
        if(a[i]==1 && b[i]==1) {
            cout << i+1;
            return 0;
        }
    }

    int p, q;
    for(int i=0; i<9; i++) {
        if(a[i]==1) {
            p = i+1;
            break;
        }
    }

    for(int i=0; i<9; i++) {
        if(b[i]==1) {
            q=i+1;
            break;
        }
    }

    cout << min(p, q) << max(p, q);
    



    return 0;
}





