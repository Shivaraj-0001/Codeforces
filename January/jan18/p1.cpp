#include <bits/stdc++.h>
using namespace std;

int main () {
    int t, x, y, x1, y1, x2, y2;
    cin >> t;
    for(int i=0; i<t; i++) {
        cin >> x >> y >> x1 >> y1 >> x2 >> y2;
        if((x1>x && x2>x && y1>y && y2>y) || (x1<x && x2<x && y1>y && y2>y) || 
            (y1<y && y2<y && x1>x && x2>x) || (y1<y && y2<y && x1<x && x2<x)) {
                cout << min((abs(x-x1)+abs(y-y1))+1, (abs(x-x2)+abs(y-y2))+1) << "\n";
        } else if(x1<x && x2<x) {
            cout << x-max(x1, x2)+1 << "\n";
        } else if(x1>x && x2>x) {
            cout << min(x1, x2)-x+1 << "\n";
        } else if(y1<y && y2<y) {
            cout << y-max(y1, y2)+1 << "\n";
        } else if(y1>y && y2>y) {
            cout << min(y1, y2)-y+1 << "\n";
        } else {
            cout << 1 << "\n";
        } 
    }
    
    return 0;
}