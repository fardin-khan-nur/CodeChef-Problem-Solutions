#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int h, x, y, c = 0;
        cin >> h >> x >> y;

        while (h > 0)
        {
            if (h <= y)
            {
                c++;
                break;
            }
            h -= x;
            c++;
        }

        cout << c << endl;
    }

    return 0;
}
// there is the 