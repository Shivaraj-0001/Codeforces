// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int t, n, x;
//     cin >> t;
//     for(int i=0; i<t; i++) {
//         cin >> n >> x;
//         int arr[n];
//         for(int j=0; j<n; j++) {
//             cin >> arr[j];
//         }

//         sort(arr, arr+n);

//         int ans = 0;
//         for(int p=0; p<n; p++) {
//             long long sum = 0LL;
//             for(int q=p; q<n; q++) {
//                 sum+=arr[q];
//             }

//             if(sum/(n-p)>=x) {
//                 ans = n-p;
//                 break;
//             }
//         }

//         cout << ans << "\n";
//     }

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    int arr[26]={0};
    for(int i=0; i<s.size(); i++) {
        if(s[i]!='a') arr[s[i]-'a']++;
    }

    bool flag = true;
    int c=0;
    for(int j=0; j<26; j++) {
        if(arr[j]%2 != 0) {
            flag = false;
            break;
        } else {
            arr[j]=arr[j]/2;
            c += arr[j];
        }
    }


    int idx=s.size()-1;
    for(int k=0; k<c; k++) {
        if(s[idx]=='a') {
            flag = false;
            break;
        }
        idx--;
    }

    if(flag) {
        string temp1=s.substr(0, idx+1);
        string temp2=s.substr(idx+1, s.size()-idx);
        string cmp="";
        for(int q=0; q<temp1.size(); q++) {
            if(temp1[q]!='a') {
                cmp+=temp1[q];
            }
        }

        if(cmp==temp2) cout << temp1 << "\n";
        else cout << ":(\n";
    } else {
        cout << ":( \n"; 
    }


    return 0;
}