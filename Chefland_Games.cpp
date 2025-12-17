#include <bits/stdc++.h>

using namespace std;

int main() {
    int X;
    cin >> X;
    int a,b,c,d;

    for (int i = 1; i <= X ; i++)
    {
        cin >> a >> b >> c >> d;
        if (a==0 && b==0 && c==0 && d==0)
        {
            cout << "IN" << endl;
        }
        else
        {
            cout << "OUT" << endl;
        }
    }
    return 0;
}