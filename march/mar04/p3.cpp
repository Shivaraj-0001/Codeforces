#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, p, q, a;
    cin >> n >> p;
    int arr[n]={0};
    while(p--) {
        cin >> a;
        arr[a-1]++;
    }

    cin >> q;
    while(q--) {
        cin >> a;
        arr[a-1]++;
    }

    bool f=true;
    for(int j=0; j<n; j++) {
        if(arr[j]==0) {
            f=false;
            break;
        }
    }

    if(f) cout << "I become the guy.\n";
    else cout << "Oh, my keyboard!\n";


    return 0;
}
