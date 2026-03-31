#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int arr[26]={0};
    for(int i=0; i<s.size(); i++) {
        arr[s[i]-'a']++;
    }

    int ans = 0;
    for(int j=0; j<26; j++) {
        if(arr[j]>0) {
            ans++;
        }
    }

    if(ans%2 == 0) {
        cout << "CHAT WITH HER!\n";
    } else {
        cout << "IGNORE HIM!\n";
    }

    return 0;
}