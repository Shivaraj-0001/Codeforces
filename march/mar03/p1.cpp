#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    if(n%2!=0 || n<=4) cout << 0 << "\n";
    else cout << (((n-4)/2)+1)/2 << "\n";

    return 0;
}