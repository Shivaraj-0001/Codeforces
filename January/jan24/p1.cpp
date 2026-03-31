#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int arr[n];
    int min=INT_MAX, max=INT_MIN;
    map<int, int> freq;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        freq[arr[i]]++;
        if(arr[i]>max) max=arr[i];
        if(arr[i]<min) min=arr[i];
    }

    int num, c=0;
    for(auto p : freq) {
        if(p.first!=min && p.first!=max) num=p.first;
        c++;
    }

    if(c>3) cout << -1 << "\n";
    else if(c==3 && (min+max)%2==0 && (min+max)/2==num) cout << max-num << "\n";
    else if(c==2) {
        if((max-min)%2==0) cout << max-((max+min)/2) << "\n";
        else cout << max-min << "\n";
    } else if(c==1) cout << 0 << "\n";
    else cout << -1 << "\n";


    return 0;
}