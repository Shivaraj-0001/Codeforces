// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, m;
//     char c;
//     bool f=false;
//     cin >> n >> m;
//     for(int i=0; i<n; i++) {
//         for(int j=0; j<m; j++) {
//             cin >> c;
//             if(c!='W' && c!='B' && c!='G') f=true;
//         }
//     }

//     if(f) cout << "#Color\n";
//     else cout << "#Black&White\n";



//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int arr[100]={0};
    for(int i=1; i<=100; i++) {
        int div = 0;
        for(int j=1; j<=i; j++) {
            if(i%j==0) div++;
        }
        if(div%2!=0) arr[i-1]=1;
    }

    int open = 0;
    for(int i=0; i<100; i++) {
        cout << arr[i] << " ";
        if(arr[i]==1) open++;
    }
    cout << "\n";
    cout << "Open doors = " << open << "\n";




    return 0;
}