#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int itemp, dtemp, hot, cold;
        cin >> itemp >> dtemp >> hot >> cold;

        int temp_need = itemp - dtemp;

        if (itemp == dtemp)
        {
            cout << "YES" << endl;
        }

        else if (temp_need < 0)
        {
            if (abs(temp_need) <= hot) cout << "YES" << endl;
            else cout << "NO" << endl;
        }
        
        else if (temp_need > 0)
        {
            if (abs(temp_need) <= cold) cout << "YES" << endl;
            else cout << "NO" << endl;
        }
    }

    return 0;
}