#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k;
    string s;
    cin >> n >> k >> s;
    int arr[26] = {0};

    int maxV=INT_MIN;
    for(int i=0; i<s.size(); i++) {
        arr[s[i]-'a']++;
        if(arr[s[i]-'a']>maxV) {
            maxV = arr[s[i]-'a'];
        }
    }

    if(maxV>k) cout << "NO\n";
    else cout << "YES\n";


    return 0;
}