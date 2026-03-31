#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;

    bool f=true, vowel;

    int n=s.size();
    for(int i=0; i<n-1; i++) {
        
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u') vowel=true;
        else vowel=false;

        if(s[i]=='n' || vowel) continue;
        else if(!(s[i+1]=='a' || s[i+1]=='e' || s[i+1]=='i' || s[i+1]=='o' || s[i+1]=='u'))  {
            f=false;
            break;
        }
    }

    if(!(s[n-1]=='a' || s[n-1]=='e' || s[n-1]=='i' || s[n-1]=='o' || s[n-1]=='u' || s[n-1]=='n')) f=false;

    if(f) cout << "YES\n";
    else cout << "NO\n";




    return 0;
}