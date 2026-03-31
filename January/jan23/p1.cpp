// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         int arr[n];
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//         }


//         long long ans = 0, max = INT_MIN;
//         for(int k=0; k<n; k++) {
//             int idx=k;
//             do {
//                 ans+=arr[idx];
//                 idx+=arr[idx];
//             } while(idx<n);

//             if(ans>max) {
//                 max = ans;
//             }

//             ans = 0;
//         }

//         cout << max << "\n";
//     }

//     return 0;
// }




//  #include <bits/stdc++.h>
//  using namespace std;

//  int main () {
//     int t, n, k;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> k;
//         long long arr[n];
//         long long sum1=0;
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//             sum1+=arr[j];
//         }
//         cout << sum1 << "\n";

//         sort(arr, arr+n);

//         int i1=0, i2=n-1;

//         for(int q=0; q<n; q++) {
//             cout << arr[q] << " ";
//         }
//         cout << "\n";

//         for(int m=0; m<k; m++) {
//             if(arr[i1]+arr[i1+1]<arr[i2]) {
//                 arr[i1]=0;
//                 arr[i1+1]=0;
//                 cout << i1 << " " << i1+1 << " | ";
//                 i1+=2;
                
//             } else {
//                 arr[i2]=0;
//                 cout << i2 << " | ";
//                 i2--;   
//             }
//         }

//         long long sum=0;
//         for(int p=0; p<n; p++) {
//             sum+=arr[p];
//         }

//         cout << sum << "\n";
//     }


//     return 0;
//  }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, x;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> x;
//         bool f=false, f2=false;
//         int p, q;
//         for(p=1; p<10000; p++) {
//             for(q=1; q<10000; q++) {
//                 if(p*p*p+q*q*q==x) {
//                     f=true;
//                     break;
//                 }

//                 if(p*p*p+q*q*q>x || q*q*q+p*p*p>x) {
//                     f2=false;
//                     break;
//                 }
//             }
//             if(f || f2) {
//                 break;
//             }
//         }
//         cout << p << " " << q << " ";

//         if(f) {
//             cout << "YES\n";
//         } else {
//             cout << "NO\n";
//         }


//     }



//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         int arr[n];
//         map<int, int> freq;
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//             freq[arr[j]]++;
//         }

//         int oddF=0;
//         for(auto p : freq) {
//             if(p.second%2 != 0) {
//                 oddF++;
//             }
//         }

//         int p1=0, p2=n-1;
//         for(int m=0; m<n/2; m++) 
            

//         }

//         if(oddF>2) {
//             cout << "NO\n";
//         } else {
//             cout << "YES\n";
//         }
//     }


//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, a;
    cin >> n;
    int n25=0, n50=0;
    bool flag = true;
    for(int i=0; i<n; i++) {
        cin >> a;
        if(!flag) continue;
        if(a==25) {
            n25++;
        } else if(a==50) {
            if(n25>0) {
                n25--;
                n50++;
            } else {
                flag=false;
            }
        } else {
            if(n50>0 && n25>0) {
                n50--;
                n25--;
            } else if(n25>=3) {
                n25=n25-3;
            } else {
                flag = false;
            }
        }
    }


    if(flag) cout << "YES\n";
    else cout << "NO\n";


    return 0;
}