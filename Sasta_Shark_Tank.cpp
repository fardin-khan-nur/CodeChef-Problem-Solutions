#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int a,b;
        cin >> a >> b;

        int ap,bp;

        ap = (a*100)/10;
        bp = (b*100)/20;

        if (ap > bp)
        {
            cout << "FIRST" << endl;
        }
        else if (ap == bp)
        {
            cout << "ANY" << endl;
        }
        else
        {
            cout << "SECOND" << endl;
        }
    }
    
    return 0;
}
