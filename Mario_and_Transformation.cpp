#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int X;
        cin >> X;
        X %= 3;
        if (X == 0)
        {
            cout << "NORMAL" << endl;
        }
        else if (X == 1)
        {
            cout << "HUGE" << endl;
        }
        else
        {
            cout << "SMALL" << endl;
        }
    }
    return 0;
}