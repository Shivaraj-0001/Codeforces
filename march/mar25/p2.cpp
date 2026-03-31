// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long n;
//     cin >> n;
//     long long a[2*n];
//     long long s1=0, s2=0;
//     for(int i=0; i<2*n; i++) {
//         cin >> a[i];
//         if(i<n) s1+=a[i];
//         else s2+=a[i];
//     }

//     long long i=0, j=n-1;
//     bool f=false;
//     while(j<(2*n)-1) {
//         if(s1!=s2) {
//             f=true;
//             break;
//         }
//         else {
//             s1 += a[j+1];
//             s1 -= a[i];

//             s2 += a[i];
//             s2 -= a[j+1];
//         }
//         j++;
//         i++;
//     }

//     if(!f) cout << -1 << "\n";
//     else {
//         for(long long k=i; k<=j; k++) {
//             cout << a[k] << " ";
//         }

//         for(long long k=j+1; k<(2*n); k++) {
//             cout << a[k] << " ";
//         }

//         for(long long k=0; k<i; k++) {
//             cout << a[k] << " ";
//         }
//     }

//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, ca=0, cd=0;
    string s;
    cin >> n >> s;
    for(int i=0; i<n; i++) {
        if(s[i]=='A') ca++;
        else cd++;
    }

    if(ca>cd) cout << "Anton\n";
    else if(cd>ca) cout << "Danik\n";
    else cout << "Friendship\n";



    return 0;
}