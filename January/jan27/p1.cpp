// #include <bits/stdc++.h>
// using namespace std;
// int main () {
//     int t, n, x, y;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> x >> y;
//         int arr[n];
//         long long sum=0;
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//             sum+=arr[j];
//         }

//         sort(arr, arr+n);

//         long long temp, ans=0;
//         for(int p=0; p<n-1; p++) {
//             for(int q=0; q<n; q++) {
//                 temp = sum-(arr[p]+arr[q]);
//                 if(temp>=x && temp<=y) ans++;
//             }
//         }

//         cout << ans << "\n";

//     }


//     return 0;
// }




// #include<bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, x, y, a;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         int arr[n];
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//         }

//         int ans =0;
//         for(int p=0; p<n-1; p++) {
//             for(int q=p+1; q<n; q++) {
//                 if(arr[p]*arr[q]==p+q+2) ans++;
//             }
//         }

//         cout << ans << "\n";
//     }


//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k, x;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> k >> x;
//         int arr[n];
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//         }

//         sort(arr, arr+n);

//         int idx=n-1;
//         while(k>0 && arr[idx]>=0) {
//             k--;
//             arr[idx]=0;
//             idx--;
//         }

//         int idxx=n-1;
//         while(x>0 && idxx>=0) {
//             if(arr[idxx]>0) {
//                 arr[idxx]= -1*arr[idxx];
//                 x--;
//             }
//             idxx--;
//         }

//         long long sum=0;
//         for(int p=0; p<n; p++) {
//             cout << arr[p] << " ";
//             sum+=arr[p];
//         }
//         cout << "\n";

//         cout << sum << "\n";
//     }



//     return 0;
// }





#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    int arr[t];
    int n=0, p=0, o=0;
    for(int x=0; x<t; x++) {
        cin >> arr[x];
        if(arr[x]<0) n++;
        else if(arr[x]>0) p++;
        else o++;
    }

    sort(arr, arr+t);
    int op=p, on=n;

    vector<int> v1, v2, v3;
    int idx=0;
    if(p==0) {
        v2.push_back(arr[0]);
        v2.push_back(arr[1]);
        idx+=2;
        n=n-2;
    } else {
        for(int i=n+o; i<p+o+n; i++) {
            v2.push_back(arr[i]);
        }
    }


    if(n%2==0) {
        v3.push_back(arr[idx]);
        n--;
        idx++;
    }

    for(int j=on; j<o+on; j++) {
        v3.push_back(arr[j]);
    }

    for(int k=idx; k<n+idx; k++) {
        v1.push_back(arr[k]);
    }


    cout << v1.size() << " ";
    for(int u=0; u<v1.size(); u++) {
        cout << v1[u] << " ";
    }
    cout << "\n";

    cout << v2.size() << " ";
    for(int v=0; v<v2.size(); v++) {
        cout << v2[v] << " ";
    }
    cout << "\n";

    cout << v3.size() << " ";
    for(int w=0; w<v3.size(); w++) {
        cout << v3[w] << " ";
    }
    cout << "\n";


    return 0;
}