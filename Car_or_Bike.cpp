#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int X, Y;
        cin >> X >> Y;
        
        if (X<Y)
        {
            cout << "BIKE" << endl;
        }
        else if (X==Y)
        {
            cout << "SAME" << endl;
        }
        else
        {
            cout << "CAR" << endl;
        }
        
    }
    return 0;
}
