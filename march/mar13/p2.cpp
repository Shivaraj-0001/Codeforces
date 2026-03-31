#include <bits/stdc++.h>
using namespace std;

int main () {
    int k, n, w;
    cin >> k >> n >> w;
    cout << max(((w*k + w*w*k)/2)-n, 0) << "\n";



    return 0;
}