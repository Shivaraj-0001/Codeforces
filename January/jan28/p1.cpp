// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         int arr[n];
//         int min = INT_MAX;
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//             if(arr[j]<min) min=arr[j];
//         }

//         sort(arr, arr+n);

//         int c=0;
//         for(int k=0; k<n; k++) {
//             if(arr[k]!=min) c++;
//         }

//         if(c>=min) cout << c << "\n";
//         else cout << -1 << "\n";
//     }
    

//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n;
//     cin >> n;
//     int arr[n];
//     unsigned long long sum=0LL;
//     for(int i=0; i<n; i++) {
//         cin >> arr[i];
//         sum+=arr[i];
//     }

//     sort(arr, arr+n);

//     int j;
//     if(n>1) {
//         for(j=0; j<n-1; j++) {
//             sum+= (j+1)*arr[j];
//         }
//         sum+=(j)*arr[j];
//     }
    

//     cout << sum << "\n";

//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k, a;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         int min=INT_MAX;
//         cin >> n >> k;
//         bool f=false;
//         for(int j=0; j<n; j++) {
//             cin >> a;
//             if(a%k==0) f=true;
//             if(k-(a%k)<min) min=k-(a%k);
//         }

//         if(f) cout << 0 << "\n";
//         else cout << min << "\n";
//     }


//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m;
    cin >> n >> m;
    bool f=true;
    while(f) {
        for(int i=1; i<=n; i++) {
            if(m>=i) m-=i;
            else {
                f=false;
                break;
            }
        }
    }

    cout << m << "\n";


    return 0;
}



