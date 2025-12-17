#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,y,z;
        cin >> x >> y;

        z = (21-x-y);

        if(z <= 10) cout << z << endl;
        else cout << "-1" << endl;
    }
    
    return 0;
}
