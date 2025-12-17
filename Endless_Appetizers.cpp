#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,y,r;
        cin >> x >> y >> r;

        int ts = x+(r/30);
        int pn = (ts+(y-1))/y;
        cout << pn << endl;

    }
    
    return 0;
}
