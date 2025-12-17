#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        double a,b,x,y;
        cin >> a >> b >> x >> y;
        if ((a/x) == (b/y) ) cout << "Both\n";
        else if ((a/x) < (b/y) ) cout << "Chef\n";
        else cout << "Chefina\n";
    }
    
    return 0;
}