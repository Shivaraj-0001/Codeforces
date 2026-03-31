#include <bits/stdc++.h>
using namespace std;

int main () {
    long long t, n, k;
    string s;
    cin >> t;
    while(t--) {
        cin >> n >> k >> s;
        long long a[26]={0}, A[26]={0};
        for(int i=0; i<n; i++) {
            if(s[i]<='z' && s[i]>='a') a[s[i]-'a']++;
            else A[s[i]-'A']++;            
        }

        long long i=0, ans=0;
        while(i<26) {
            ans+= min(a[i], A[i]);
            if((max(a[i], A[i])-min(a[i], A[i]))/2 >=1  && k>0) {
                ans+= min((max(a[i], A[i])-min(a[i], A[i]))/2, k);
                k-= min((max(a[i], A[i])-min(a[i], A[i]))/2, k);
            }
            i++;
        }    

        cout << ans << "\n";
    }




    return 0;
}