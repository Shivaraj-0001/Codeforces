// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, a, b, c;
//     cin >> t;
//     while(t--) {
//         cin >> a >> b >> c;
//         if(a+c<b+c) cout << "Second\n";
//         else cout << "First\n";
//     }

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    while(t--) {
        string s="";
        char a[8][8];
        for(int i=0; i<8; i++) {
            for(int j=0; j<8; j++) {
                cin >> a[i][j];
                if(a[i][j]<='z' && a[i][j]>='a') s+=a[i][j];
            }
        }

        cout << s << "\n";
    }



    return 0;
}