// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, a, maxa=0;
//     cin >> n;
//     while(n--) {
//         cin >> a;
//         maxa = max(a, maxa);
//     }

//     cout << maxa+1 << "\n";

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, i, j, idx;
    string t, s;
    cin >> n >> t;
    for(int i=0; i<n; i++) {
        s+= ' ';
    }
    if(n%2==0) {
        idx = 0;
        i = ((n-1)/2), j=((n-1)/2)+1;
        for(int k=0; k<n; k++) {
            s[i]= t[k];
            k++;
            s[j]= t[k];

            i--;
            j++;
        }
    } else {
        s[(n-1)/2] = t[0];
        idx = 1;
        i = ((n-1)/2)-1, j=((n-1)/2)+1;
        for(int k=1; k<n; k++) {
            s[i]= t[k];
            k++;
            s[j]= t[k];

            i--;
            j++;

        }
    }

    cout << s << "\n";

    return 0;
}