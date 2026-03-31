#include <bits/stdc++.h>
using namespace std;

int main () {
    long long a, sum=0, n=5;
    while(n--) {
        cin >> a;
        sum+=a;
    }

    if(sum%5==0 && sum/5!=0) cout << sum/5 << "\n";
    else cout << -1 << "\n";


    return 0;
}