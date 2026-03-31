// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     long long n, m, k;
//     cin >> n >> m >> k;
//     int arr[n];
//     for(int i=0; i<n; i++) {
//         cin >> arr[i];
//     }
//     sort(arr, arr+n);

//     long long b=arr[n-1], s=0;
//     if(n!=1) {
//         s=arr[n-2];
//     }

//     if(n==1) cout << b*k << "\n";
//     else {
//         cout << ((m/(k+1))*k)*b + (m/(k+1))*s << "\n";
//     }



//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    string s, t;
    cin >> s;
    t = s;
    reverse(s.begin(), s.end());
    
    cout << t << s;



    return 0;
}