// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, m;
//     cin >> n >> m;
//     string s;
    
//     int minE, minC;
//     for(int i=0; i<n; i++) {
//         cin >> s;
//         int idxG, idxS, tempE, tempC;
//         minE=INT_MAX;
//         minC=INT_MAX;
//         for(int j=0; j<m; j++) {
//             if(s[j]=='G') idxG=j;
//             if(s[j]=='S') idxS=j;
//         }
//         tempE = (m-1)-idxG;
//         tempC = idxS-idxG;

//         if(tempE<minE) minE=tempE;
//         if(tempC<minC && tempC>0) minC=tempC;
//     }

//     if(minE==0) cout << -1 << "\n";
//     else cout << min(minE, minC) << "\n";

//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, m=0, ans=0;
//     cin >> n;
//     int arr[n];
//     bool f=false;
//     for(int i=0; i<n; i++) {
//         cin >> arr[i];
//         if(arr[i]==i) ans++;
//         else {
//             m++;
//             f=true;
//         }
//     }

//     int arr1[m];
//     int arr2[m];
//     int idx=0;
//     for(int j=0; j<n; j++) {
//         if(arr[j]!=j) {
//             arr1[idx]=j;
//             arr2[idx]=arr[j];
//             idx++;
//         } 
//     }

//     bool flag=false;
//     for(int r=0; r<m; r++) {
//         cout << arr1[r] << " ";
//     }
//     cout << "\n";

//     for(int s=0; s<m; s++) {
//         cout << arr2[s] << " ";
//     }
//     cout << "\n";

//     for(int p=0; p<m; p++) {
//         for(int q=0; q<m; q++) {
//             if(arr1[p]==arr2[q]) {
//                 cout << arr1[p] << " ";
//                 flag=true;
//                 break;
//             }
//         }
//         if(flag) break;
//     }

//     if(flag) cout << ans+2 << "\n";
//     else if(f) cout << ans+1 << "\n";
//     else cout << ans << "\n";



//     return 0;
// }







// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int k=0; k<n; k++) {
//         cin >> arr[k];

//     }

//     for(int i=0; i<n-1; i++) {

//         for(int j=i; j<n; j++) {
            
//         }
//     }

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int p=0, q=s.size()-1;
    int ans=0;
    while(p<q) {
        if(s[p]!=s[q]) ans++;
        p++;
        q--;
    }

    if(ans>1) cout << "NO\n";
    else if(ans==0 && s.size()%2==0) cout << "NO\n";
    else cout << "YES\n";


    return 0;
}