#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    bitset<32> bits(n);
    string s = bits.to_string();

    long long c=0;
    for(int i=0; i<s.size(); i++) {
        if(s[i]=='1') c++;
    }

    cout << c << "\n";



    return 0;
}