#include <bits/stdc++.h>

using namespace std;

int main() {
    int X;
    cin >> X;
    int a,b,x,y;

    for (int i = 1; i <= X ; i++)
    {
        cin >> a >> b >> x >> y;
        if ((a*b)<=(x*y))
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
    return 0;
}