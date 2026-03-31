// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     string s;
//     cin >> t;
//     while(t--) {
//         cin >> n >> s;
//         int a=-1, b=-1;
//         for(int i=0; i<n; i++) {
//             if(s[i]=='A') {
//                 a=i;
//                 break;
//             }
//         }

//         for(int j=n-1; j>=0; j--) {
//             if(s[j]=='B') {
//                 b=j;
//                 break;
//             }
//         }

//         if(a==-1 || b==-1) cout << 0 << "\n";
//         else cout << max(b-a, 0) << "\n";
//     }



//     return 0;
// }




// *************** //
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        int arr[n];
        int maxIdx;
        for(int i=0; i<n; i++) {
            cin >> arr[i];
            if(arr[i]==n) {
                maxIdx = i;
            } 
        }
        
        int temp = arr[arr[0]-1];
        arr[arr[0]-1] = n;
        arr[maxIdx] = temp;

        for(int i=0; i<n; i++) {
            cout << arr[i] << " ";
        }
        cout << "\n";

    }
    



    return 0;
}











