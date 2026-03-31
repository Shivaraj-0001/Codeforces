// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n, m;
//     cin >> n >> m;
//     string s, temp="";
//     bool f=true;
//     for(int i=0; i<n; i++) {
//         cin >> s;
//         if(f){for(int j=0; j<s.size(); j++) {
//             if(s[j]!=s[0]) {
//                 f=false;
//                 break;
//             }
//         }
//         if(s==temp) f=false;
//         else temp=s;}
//     }

//     if(f) cout << "YES\n";
//     else cout << "NO\n";


//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
// 	int t, n, x, k;
// 	cin >> t;
// 	for(int i=0; i<t; i++) {
// 	    cin >> n >> x >> k;
	    
// 	    if(k-(x%k)<=n-x && k-(x%k)<x%k && x%k!=0) {
// 	        cout << k-(x%k) << "\n";
// 	    } else {
// 	        cout << x%k << "\n";
// 	    }
// 	}
	
// 	return 0;

// }




// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
// 	int t, n;
// 	cin >> t;
// 	for(int i=0; i<t; i++) {
// 	    cin >> n;
// 	    int A[n];
// 	    int B[n];
// 	    for(int j=0; j<n; j++) {
// 	        cin >> A[j];
// 	    }
	    
// 	    for(int k=0; k<n; k++) {
// 	        cin >> B[k];
// 	    }
	    
// 	    bool f=true;
//         int tmax=INT_MIN;
// 	    for(int p=0; p<n; p++) {
//             if(A[p]!=B[p]) {
//                 if(tmax>=A[p]) {
//                     f=false;
//                     break;
//                 }
// 	        }
            
//             if(A[p]>B[p]) {
//                 f=false;
//                 break;
//             }

//             if(A[p]>tmax) tmax=A[p];
// 	    }
	    
// 	    if(f) cout << "YES\n";
// 	    else cout << "NO\n";
// 	}
	
// 	return 0;

// }



#include <bits/stdc++.h>
using namespace std;

int main() {
	int t, n, a;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int n1=0, temp=0;
        int arr[n];
        bool ft=true;
        for(int j=0; j<n; j++) {
            cin >> arr[j];
            if(arr[j]!=1 && ft) {
                temp = arr[j];
                ft=false;
            }
        }


        int num=2, maxL=0;
        bool f=false;
        for(int k=0; k<n; k++) {
            if(arr[k]==1) {
                n1++;
                temp=1;
            }


            if(n1>0) {
                f=true;
            }

            if((arr[k]>=2 && arr[k]-1==temp) || (arr[k]==temp && arr[k]!=1)) {
                temp=arr[k];
                maxL++;
            }

        }

        cout << maxL+n1 << "\n";
    }

    return 0;

}
