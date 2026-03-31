// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> k;
//         // int a;
//         // long long sum=0;
//         // int idx = (n-1)/2;
//         // for(int j=0; j<n*k; j++) {
//         //     cin >> a;
//         //     if(j==idx) {
//         //         sum+=a;
//         //         idx+=n;
//         //     }
//         // }

//         int a[n*k];
//         for(int j=0; j<n*k; j++) {
//             cin >> a[n*k-j-1];
//         }

//         long long sum = 0;
//         int idx = n/2;
//         for(int l=0; l<n*k; l++) {
//             if(l==idx) {
//                 sum+=a[l];
//                 idx+=n-1;
//             }
//         }



//         cout << sum << "\n";
//     }


//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a, b;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n >> a >> b;
        char ch[b];
        for(int j=0; j<b; j++) {
            ch[j] = 97+j;
        }

        string s;
        for(int k=0; k<n; k++) {
            s+=ch[k%b];
        }

        cout << s << "\n";


    }

    return 0;
}