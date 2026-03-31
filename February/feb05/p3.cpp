#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, a;
    cin >> n;
    long long sum=0;
    for(int i=0; i<n; i++) {
        cin >> a;
        sum+=a;
    }

    cout << fixed << setprecision(12) << sum/(double)n << "\n";



    return 0;
}