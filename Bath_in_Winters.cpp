#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int X,Y;
        cin >> X >> Y;
        float wn = Y*float(2);
        float pb = X / wn;
        cout << floor(pb) << endl;
    }
    
    return 0;
}
