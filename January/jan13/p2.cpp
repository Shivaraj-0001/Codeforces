// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         string s;
//         cin >> s;
//         stack<char> t;
//         bool flag = true;
//         for(int j=0; j<s.size()/2; j++) {
//             if(s[j]!='(') {
//                 flag = false;
//             }
//         }

//         if(flag) {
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
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int a[n], b[n];

        for(int p=0; p<n; p++) {
            cin >> a[p];
        }

        for(int q=0; q<n; q++) {
            cin >> b[q];
        }

        sort(a, a+n);
        sort(b, b+n);

        long long temp1=n, sum1=0;
        bool f1 = false;
        for(int u=0; u<n; u++) {
            for(int v=0; v<n; v++) {
                if(temp1>0) {
                    sum1+=a[u]+b[v];
                    temp1--;
                } else { 
                    f1 = true;
                    break;
                }
            }
            if(f1) {
                break;
            }
        }

        long long temp2=n, sum2=0;
        bool f2 = false;
        for(int x=0; x<n; x++) {
            for(int y=0; y<n; y++) {
                if(temp2>0) {
                    sum2+= b[x]+a[y];
                    temp2--;
                } else {
                    f2=true;
                    break;
                }
            }

            if(f2) {
                break;
            }
        }


        if(sum1<sum2) {
            cout << sum1 << "\n";
        } else {
            cout << sum2 << "\n";
        }

    }

    return 0;
}