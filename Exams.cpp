#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    float X,Y,Z;

    for (int i = 1; i <= n; i++)
    {
        cin >> X >> Y >> Z;
        float per = (Z*100)/(X*Y);
        if (per > 50)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
        
    }
    return 0;
}
