#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,y;
        cin >> x >> y;
        if (x>=y)
        {
            cout << x-y << endl;
        }
        else
        {
            cout << y-x << endl;
        }
        
    }
    
    return 0;
}
