#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, n;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> n;
        vector<int> nums;
        int temp;
        for(int j=0; j<n; j++) {
            cin >> temp;
            nums.push_back(temp);
        }

        int u=0;
        int last = nums[nums.size()-1];
        int last2;
        int temp2;

        do
        {
            sort(nums.begin(), nums.end());
            u = 0;
            for(int k=0; k<nums.size()-1; k++) {
                if(nums[k]!=nums[k+1]) {
                    u++;
                }
            }
            nums.push_back(u+1);
            temp2 = last;
            last = u+1;
            last2 = temp2;
        } while (last2!=last);
        

        

        cout << last << "\n";
    }

    return 0;
}