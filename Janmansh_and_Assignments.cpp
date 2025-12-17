#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,T=10,X;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cin >> X;
        if (X+3 <= T)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }
    return 0;
}
