#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n; 
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        int arr[n];
        for(int j=0; j<n; j++) {
            cin >> arr[j];
        }

        map<int, int> freq;

        for(auto m : arr) {
            freq[m]++;
        }

        int lowF = INT_MAX;
        int highF = INT_MIN;
        int highV = INT_MIN;
        for(auto p : freq) {
            if(p.first > highV) {
                highF = p.second;
                highV = p.first;
            }
        }

        bool flag = false;
        for(auto q : freq) {
            if(q.first < highV) {
                lowF=q.second;
                if(lowF%2 != 0) {
                    flag = true;
                }
            }
        }

        
        if(lowF == INT_MAX) {
            lowF=0;
        }

        if(highF%2 != 0) {
            cout << "YES\n";
        } else if (highF%2 == 0 && lowF>0 && flag){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}