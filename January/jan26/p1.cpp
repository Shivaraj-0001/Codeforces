#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    for(int i=0; i<t; i++) {
        string s1, s2;
        cin >> s1 >> s2;
        int arr1[26]={0};
        int arr2[26]={0};
        for(int j=0; j<s1.size(); j++) {
            arr1[s1[j]-'a']++;
        }

        for(int k=0; k<s2.size(); k++) {
            arr2[s2[k]-'a']++;
        }

        bool flag = true;
        for(int z=0; z<26; z++) {
            if(arr2[z]<arr1[z]) {
                flag = false;
                break;
            } else {
                arr2[z]=arr2[z]-arr1[z];
            }
        }

        string res="";
        int idx=0;
        if(flag) {for(int p=0; p<26; p++) {
            if(s1[idx]=='a'+p) {
                while(s1[idx]<='a'+p && idx<s1.size()) {
                    res+=s1[idx];
                    idx++;
                }
            }

            if(arr2[p]>0) {
                for(int x=0; x<arr2[p]; x++) {
                    res+= ('a'+p);
                }
            }

        }}

        if(flag) cout << res << "\n";
        else cout << "Impossible\n";
    }

    return 0;
}