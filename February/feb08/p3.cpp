#include <bits/stdc++.h>
#include <cmath>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[4] = {6, 8, 4, 2};
    if(n==0) cout << 1 << "\n";
    else cout << arr[n%4] << "\n";
    


    return 0;
}