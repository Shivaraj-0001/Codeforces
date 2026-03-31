#include <bits/stdc++.h>
using namespace std;

int main () {
    long long n, k, oddNum;
    cin >> n >> k;
    
    
    if(n%2==0) oddNum=n/2;
    else oddNum=(n/2)+1;

    if(k<=oddNum) cout << (2*k)-1 << "\n";
    else cout << 2*(k-oddNum) << "\n";


    return 0;
}