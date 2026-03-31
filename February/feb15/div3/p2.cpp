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

//         int x, y;
//         for(int j=n/2; j>=1; j--) {
//             x = arr[j-1];
//             y = arr[(2*j)-1];

//             arr[j-1] = min(x, y);
//             arr[(2*j)-1] = max(x, y);
            
            
//         }

//         bool f=true;
//         for(int k=0; k<n-1; k++) {
//             if(arr[k+1]<arr[k]) {
//                 f=false;
                
//                 break;
//             }

//         }

//         if(f) cout << "YES\n";
//         else cout << "NO\n";
//     }
    



//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n, a;
    cin >> t;
    while(t--) {
        cin >> n;
        bool f=true;
        for(int i=1; i<=(n/2); i++) {
            cin >> a;
            if(a%i!=0) f=false;
        }

        if(f) cout << "YES\n";
        else cout << "NO\n";
    }



    return 0;
}