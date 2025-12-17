#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int X,Y;

    for (int i = 1; i <= n; i++)
    {
        cin >> X >> Y;
        int D = (X*4) + Y;
        cout << D << endl;
    }
    return 0;
}
