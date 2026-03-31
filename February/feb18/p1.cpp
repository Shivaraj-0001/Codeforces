#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, a;
    cin >> n;
    int temp = 0, max=0, prev=INT_MIN;
    while(n--) {
        cin >> a;
        if(a>prev) temp++;
        else temp=1;

        if(temp>max) max=temp;

        prev = a;

    }

    cout << max << "\n";



    return 0;
}