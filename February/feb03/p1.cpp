// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int a;
//         vector<int> odd;
//         vector<int> even;
//         long long sum=0;
//         for(int i=0; i<n; i++) {
//             cin >> a;
//             if(a%2==0) {
//                 even.push_back(a);
//                 sum+=a;
//             } 
//             else odd.push_back(a);
//         }

//         sort(odd.begin(), odd.end());
//         if(odd.size()==0) cout << 0 << "\n";
//         else {
//             if(odd.size()%2==0) {
//                 int k=(odd.size()-1)/2;
//             int idx=odd.size()-1;
//             while(k--) {
//                 sum+=odd[idx];
//                 idx--;
//             }

//             idx=odd.size()-1;
//             k=(odd.size())/2;
//             long long oddksum=0;
//             while(k--) {
//                 oddksum+=odd[idx];
//                 idx--;
//             }

//             cout << max(sum+odd[0], oddksum) << "\n";
//             } else {
//                 int idx = odd.size()-1;
//                 int k = (odd.size()/2)+1;
//                 long long oddksum = 0;
//                 while(k--) {
//                     oddksum+=odd[idx];
//                     idx--;
//                 }
//                 cout << sum+oddksum << "\n";
//             }
            
//         }
//     }

//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int a, elemA, elemB;
//         for(int j=0; j<n; j++) {
//             cin >> a;
//             if(j==(n-1)/2) elemA=a;
//         }

//         for(int k=0; k<n; k++) {
//             cin >> a;
//             if(k==(n-1)/2) elemB=a;
//         }

//         if(elemA==elemB) cout << "Bob\n";
//         else cout << "Alice\n";

//     }


//     return 0;
// }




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

//         for(int j=n-2; j>=0; j--) {
//             while(arr[j+1]%arr[j]==0) arr[j]++;
//         }

//         for(int k=0; k<n; k++) {
//             cout << arr[k] << " ";
//         }
//         cout << "\n";
//     }



//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;


int main () {
    int t, a, b;
    cin >> t;
    while(t--) {
        cin >> a >> b;
        cout << b-a << "\n";
    }


    return 0;
}
