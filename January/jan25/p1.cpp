#include <bits/stdc++.h>
using namespace std;


int main () {
    int n, m, a, b;
    cin >> n >> m >> a >> b;
    long long a1, a2;
    a1 = n*a;
    if(n%min(n, m)==0) a2 = ((n/min(n, m))*b);
    else a2 = min((((n/min(n, m))+1)*b), ((n/min(n, m))*b)+((n%min(n, m))*a));
    
    cout << min(a1, a2) << "\n";


    return 0;
}