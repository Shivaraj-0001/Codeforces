// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     string s;
//     while(t--) {
//         cin >> n >> s;
//         int ones = 0;
//         for(int i=0; i<n; i++) {
//             if(s[i]=='1') ones++;
//         }

//         bool f=false;
//         for(int i=0; i<n-1; i++) {
//             if(s[i]=='1' && s[i+1]=='1') f=true; 
//         }

//         if(ones%2==0 && (!(ones==2 && f))) cout << "YES\n";
//         else cout << "NO\n";

//     }

//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int a = 5, b=10;
//     a = a+b;
//     b = a-b;
//     a = a-b;

//     cout << a << " " << b << "\n";



//     return 0;
// }







#include <bits/stdc++.h>
using namespace std;

int main () {
    // int n;
    // cin >> n;
    // cout << 25 << "\n";


    int a=5, b=10;
    a = a + b - (b = a);
    cout << a << " " << b << "\n";

    int A=5, B=10;
    A = A ^ B;
    B = A ^ B;
    A = A ^ B;
    cout << A << " " << B << "\n";
    return 0;
}

