#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,y;
        cin >> x >> y;
        cout << abs(((x-1)/10) - ((y-1)/10)) << endl;
    }

    return 0;
}
