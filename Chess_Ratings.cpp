#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int x, y;
        cin >> x >> y;
        
        int steps = (y - x)/8;

        if ((y-x)%8 == 0)
        {
            cout << steps << endl;
        }
        else
        {
            cout << steps+1 << endl;
        }
    }
    return 0;
}
