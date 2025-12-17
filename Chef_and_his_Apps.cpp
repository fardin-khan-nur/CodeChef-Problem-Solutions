#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int S, X, Y, Z;
        cin >> S >> X >> Y >> Z;

        int free_space = S - (X + Y);

        if (free_space >= Z)
        {
            cout << "0" << endl;
        }
        else if (free_space + X >= Z || free_space + Y >= Z)
        {
            cout << "1" << endl;
        }
        else
        {
            cout << "2" << endl;
        }
    }
    return 0;
}
