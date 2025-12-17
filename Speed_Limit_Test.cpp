#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        double a , x , b , y;
        cin >> a >> x >> b >> y;
        if ( (a/x) > (b/y)) cout << "Alice" << endl;
        else if ( (a/x) < (b/y)) cout << "Bob" << endl;
        else cout << "Equal" << endl;
    }
    
    return 0;
}
