#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, a, b, m=0, c=0;
    cin >> n;
    while(n--) {
        cin >> a >> b;
        if(a>b) m++;
        else if(b>a) c++;
    }

    if(m>c) cout << "Mishka\n";
    else if(c>m) cout << "Chris\n";
    else cout << "Friendship is magic!^^\n";



    return 0;
}