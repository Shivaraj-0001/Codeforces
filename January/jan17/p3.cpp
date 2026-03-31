// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, b, d;
//     cin >> n >> b >> d;
//     int a[n];
//     long long sum = 0;
//     int count = 0;
//     for(int i=0; i<n; i++) {
//         cin >> a[i];
//     }

//     sort(a, a+n);


//     for(int j=0; j<n; j++) {
//         if(a[j]<=d) {
//             sum+=a[j];
//         } else {
//             break;
//         }

//         if(sum>d) {
//             count++;
//             sum = 0;
//         }
//     }

//     cout << count << "\n";

//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int a, b;
//     cin >> a >> b;
//     if(b-a==1) {
//         cout << (max(a, b)*10)-1 << " " << max(a, b)*10 << "\n";
//     } else if(a-b==0) {
//         cout << (a*10)+1 << " " << (a*10)+2 << "\n";
//     } else {
//         cout << -1 << "\n";
//     }


//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    long long sum = 0;
    int a;
    for(int i=0; i<n; i++) {
        cin >> a;
        sum+=a;
    }

    int arr[n];
    for(int j=0; j<n; j++) {
        cin >> arr[j];
    }

    sort(arr, arr+n);

    if(sum<= (arr[n-1]+arr[n-2])) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }



    return 0;
}