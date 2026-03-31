// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n;
//         string s;
//         cin >> s;
//         map<char, int> freq;
//         int arr[26]={0};
//         for(int j=0; j<n; j++) {
//             freq[s[j]]++;
//             arr[s[j]-'a']++;
//         } 

//         int ans=0;
//         for(auto ch : freq) {
//             ans++;
//         }

//         map<char, int> freq1;
//         for(int p=0; p<n; p++) {
//             if(arr[s[p]-'a']>1) {
//                 freq1[s[p]]++;
//                 arr[s[p]-'a']--;
//             }
//             else break;
//         }

//         map<char, int> freq2;
//         for(int q=n-1; q--; q>=0) {
//             if(arr[s[q]-'a']>1) {
//                 freq2[s[q]]++;
//                 arr[s[q]-'a']--;
//             } else break;
//         }

//         int ans1=0, ans2=0;
//         for(auto ch2 : freq2) {
//             ans2++;
//         }

//         for(auto ch1 : freq1) {
//             ans1++;
//         }


//         cout << ans << " " << ans1 << " " << ans2 << " ";
//         cout << ans + max(ans1, ans2) << "\n";
//     }


//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int i=0; i<n; i++) {
//         cin >> arr[i];
//     }

//     bool f=true, flag=true, c=false;
//     int cnum;
//     for(int j=0; j<n-1; j++) {
//         if(f) {
//             if(!(arr[j+1]>arr[j])) f=false;
//         } else {
//             if(arr[j+1]==arr[j]) {
//                 if(c) {
//                     if(cnum!=arr[j]) {
//                         flag=false;
//                         break;
//                     }
//                 } else {
//                     c=true;
//                     cnum = arr[j];
//                 }
//                 continue;
//             }
//             if(!(arr[j+1]<arr[j])) {
//                 flag=false;
//                 break;
//             }
//         }
//     }

//     if(flag) cout << "YES\n";
//     else cout << "NO\n";


//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    int arr[6];
    long long sum=0;
    for(int t=0; t<6; t++) {
        cin >> arr[t];
        sum+=arr[t];
    }

    bool f = false;
    for(int i=0; i<4; i++) {
        for(int j=i+1; j<5; j++) {
            for(int k=j+1; k<6; k++) {
                if(arr[i]+arr[j]+arr[k]==sum-(arr[i]+arr[j]+arr[k])) {
                    f=true;
                    break;
                }
            }
            if(f) break;
        }
        if(f) break;
    }

    if(f) cout << "YES\n";
    else cout << "NO\n";


    return 0;
}