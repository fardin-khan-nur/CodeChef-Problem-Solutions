#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int a,b,c;
        cin >> a >> b >> c;
        int max = a;
        if (max <= b)
        {
            max =b;
        }
        if (max <= c)
        {
            max =c;
        }
        cout << max << endl;
    }
    
    return 0;
}
