#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    float x,y,z=100;

    for (int i = 1; i <= n; i++)
    {
        cin >> x >> y;
        float m = x*y;
        float b = m/z;
        cout << floor(b) << endl;
    }
    return 0;
}
