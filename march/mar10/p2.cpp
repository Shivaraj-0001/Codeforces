#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    float sum=0;
    for(int k=0; k<n; k++) {
        cin >> arr[k];
        sum += arr[k];
    }
    sort(arr, arr+n);

    sum = sum/2;

    int i=n-1, ans=0;
    float tot=0;
    while(i>=0 && tot<=sum) {
        tot+=arr[i];
        ans++;
        i--;
    }

    cout << ans << "\n";




    return 0;
}





