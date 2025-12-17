#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int a,b,c;
        cin >> a >> b >> c;

        cout << (a > b ? (a < c ? a : (b > c ? b : c)) : (b < c ? b : (a > c ? a : c))) << endl;
    }
    
    return 0;
}