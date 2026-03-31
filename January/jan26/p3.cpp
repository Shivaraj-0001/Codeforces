#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;

    int p=0, q=s.size()-1;
    bool f=true;
    while(p<q) {
        if(s[p]!=s[q]) {
            f=false;
        }
        p++;
        q--;
    }

    if(!f) {
        cout << "NO\n";
        return 0;
    }


    int arr1[26] = {1,0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0};
    int arr[26] = {0};
    for(int i=0; i<s.size(); i++) {
        arr[s[i]-'A']++;
    }

    for(int j=0; j<26; j++) {
        if(arr[j]>0 && arr1[j]==0) {
            f=false;
            break;
        }
    }

    if(f) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}