// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, k;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         int a[n], b[n];
//         long long s=0, s1=0, s2=0, s3=0, s4=0;
//         int maxa=INT_MIN, maxb=INT_MIN;
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//             maxa = max(maxa, a[i]);
//         }

//         for(int i=0; i<n; i++) {
//             cin >> b[i];
//             maxb = max(maxb, b[i]);
//         }

//         if(k>=n) {
//             for(int j=0; j<n; j++) {
//                 s3+=a[j];
//             }
//             s3+=(k-n)*maxb;

//             int i=0;
//             while(i<n) {
//                 s4+=a[i];
                

//                 if(b[i]==maxb) {
//                     s4+= (k-(i+1))*maxb;
//                     break;
//                 }
//                 i++;

//             }
//             cout << max(s3, s4) << "\n";
//         } else {
//             for(int j=0; j<k; j++) {
//                 s1+=a[j];
//             }

//             int i=0;
//             while(i<k) {
//                 s2+=a[i];
                

//                 if(b[i]==maxb) {
//                     s2+= (k-(i+1))*b[i];
//                     break;
//                 }
//                 i++;
//             }
//             cout << max(s1, s2) << "\n";
//         }
//     }




//     return 0;
// }






// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
// 	int t, x, y, z, c=0;
// 	cin >> t;
// 	while(t--) {
// 	    c = 0;
// 	    cin >> x >> y >> z;
// 	    if(x>=50) c++;
// 	    if(y>=50) c++;
// 	    if(y>=50) c++;
	    
// 	    if(c>=2) cout << "Yes\n";
// 	    else cout << "No\n";
// 	}
	
// 	return 0;

// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int t, k, n;
//     cin >> t;
//     while(t--) {
//         cin >> n >> k;
//         int a[n];
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//         }
//         sort(a, a+n);

//         int i=n-1, ans=0;
//         while(i>=0 && k) {
//             if(a[i]>=5) {
//                 ans+=a[i]-5;
//                 k--;
//             }
//             i--;
//         }

//         for(int j=i; j>=0; j--) {
//             ans+= max(0, a[j]-10);
//         }

//         cout << ans << "\n";

//     }
	



//     return 0;

// }




// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
//     int t, n;
//     cin >> t;
//     while(t--) {
//         cin >> n;
//         int a[n];
//         for(int i=0; i<n; i++) {
//             cin >> a[i];
//         }

//         int sl, fl;
//         long long sum=0;
//         for(int i=0; i<n-1; i++) {
//             sl = min(a[i], a[i+1]);
//             fl = max(a[i], a[i+1]);
//             sum+=sl;
//             for(int j=i+2; j<n; j++) {
//                 if(a[j]>=fl) {
//                     sl = fl;
//                     fl = a[j];
//                 } else if(a[j]>=sl && a[j]<=fl) sl=a[j];  

//                 sum+=sl;
//             }
//         }

//         cout << sum << "\n";
//     }

//     return 0;

// }




#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int a[n];
    int c1=0, c2=0, c3=0, c4=0;
    for(int i=0; i<n; i++) {
        cin >> a[i];
        if(a[i]==1) c1++;
        else if(a[i]==2) c2++;
        else if(a[i]==3) c3++;
        else c4++;
    }

    int ans =0;

    ans+=c4;
    ans+=c3;
    c1 = max(0, c1-c3);

    ans+= c2/2;
    if(c2%2!=0) {
        ans++;
        c1-=2;
    }

    if(c1>0) ans+=c1/4;
    if(c1>0 && c1%4!=0) ans++;

    

    cout << ans << "\n";



    return 0;
}

