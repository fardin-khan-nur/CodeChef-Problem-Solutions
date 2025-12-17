#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,y,a,b;
        cin >> x >> y >> a >> b;
        int g=0;
        if (x != a && y != a) g++;
        if (y != b && x != b) g++;
        cout << g << endl;
    }
    
    return 0;
}
