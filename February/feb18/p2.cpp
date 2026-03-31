#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int l=0, u=0;
    for(int i=0; i<s.size(); i++) {
        if(s[i]<='z' && s[i]>='a') l++;
        else u++;
    }

    if(u>l) transform(s.begin(), s.end(), s.begin(), ::toupper); 
    else transform(s.begin(), s.end(), s.begin(), ::tolower);

    cout << s << "\n";



    return 0;
}