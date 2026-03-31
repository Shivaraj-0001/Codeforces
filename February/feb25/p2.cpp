#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    string s1, s2, t1, t2;
    cin >> t1 >> t2;
    cout << t1 << " " << t2 << "\n"; 
    cin >> n;
    while(n--) {
        cin >> s1 >> s2;
        if(t1==s1) t1=s2;
        else t2=s2;

        cout << t1 << " " << t2 << "\n";
    }




    return 0;
}

