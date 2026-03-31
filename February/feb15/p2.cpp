#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, t;
    cin >> n >> t;
    if(t==10 && n==1) {
        cout << -1 << "\n";
        return 0;
    }
    cout << t;
    n--;
    if(t==10) n--;
    while(n--) {
        cout << 0;
    }
    cout << "\n";
    



    return 0;
}