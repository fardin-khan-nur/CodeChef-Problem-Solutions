#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,y,d;
        cin >> x >> y >> d;
        if (abs(x-y) <= d) cout << "YES" << endl;
        else cout << "NO" <<endl;        
    }
    
    return 0;
}
