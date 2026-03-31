// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int arr[n];
//         for(int i=0; i<n; i++) {
//             cin >> arr[i];
//         }


//         int e1=0, e2=n-1, o1=0, o2=n-1;

//         bool fe1=false, fe2=false, fo1=false, fo2=false;
//         for(int p=0; p<n; p++) {
//             if(!fe1 && arr[p]%2==0) {
//                 e1=p;
//                 fe1=true;
//             }

//             if(!fo1 && arr[p]%2!=0) {
//                 o1=p;
//                 fo1=true;
//             }

//             if(fo1 && fe1) break;
//         }

//         for(int q=n-1; q>=0; q++) {
//             if(!fe2 && arr[q]%2==0) {
//                 e2=q;
//                 fe2=true;
//             }

//             if(!fo2 && arr[q]%2!=0) {
//                 o2=q;
//                 fo2=true;
//             }

//             if(fe2 && fo2) break;
//         }

//         cout << min((e1+1 + n-e2), (o1+1 + n-o2)) << "\n";
//     }


//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        if(n%2==0) cout << "NO\n";
        else cout  << "YES\n";
    }


    return 0;
}