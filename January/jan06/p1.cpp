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

        
        int sum=0, avg=0;
        int max = avg;
        for(int p=0; p<n; p++) {
            for(int q=p; q<n; q++) {
                sum+=arr[q];
                avg = sum/(q-p+1);
                if(avg>=max) {
                    max = avg;
                }
            }
            
            sum=0;
            
        }

        cout << max << "\n";
    }

    return 0;
}