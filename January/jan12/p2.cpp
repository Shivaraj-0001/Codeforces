#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        string s;
        cin >> s;

        unordered_map<char, int> freq;
        for(auto ch : s) {
            freq[ch]++;
        }

        int lowFreq = INT_MAX;
        char low, high;
        int highFreq = INT_MIN;
        for(auto p : freq) {
            if(p.second > highFreq) {
                highFreq = p.second;
                high = p.first;
            } 

            if(p.second <= lowFreq) {
                lowFreq = p.second;
                low = p.first;
            }
        }

        bool f1=false;
        for(int j=0; j<n; j++) {
            if(s[j]==low && f1==false) {  
                s[j]=high;
                f1=true;
            }
        }

        cout << s << "\n";
        
    }

    return 0;
}