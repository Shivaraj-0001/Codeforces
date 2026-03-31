#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    for(int i=0; i<t; i++) {
        int arr[3];
        for(int j=0; j<3; j++) {
            cin >> arr[j];
        }

        sort(arr, arr+3);

        if(arr[0]==arr[1] && arr[0]<arr[2] && arr[1]<arr[2]) {
            if(arr[2]-arr[1]>1) {
                arr[0]++;
                arr[1]++;
                arr[2]--;    
            } else {
                arr[0]++;
                arr[1]++;  
            }
        } else if(arr[1]==arr[2] && arr[1]>arr[0] && arr[2]>arr[0]) {
            if(arr[2]-arr[0]>1) {
                arr[2]--;
                arr[1]--;
                arr[0]++;
            } else {
                arr[2]--;
                arr[1]--;
            }
        } else {
            if(arr[0]!=arr[1]) {
                arr[0]+=1;
            } 

            if(arr[2]!=arr[1]) {
                arr[2]-=1;
            }
        }

        cout << (arr[1]-arr[0]) + (arr[2]-arr[1]) + (arr[2]-arr[0]) << "\n";

    }


    return 0;
}