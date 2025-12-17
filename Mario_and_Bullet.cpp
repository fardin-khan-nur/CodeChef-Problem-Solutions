#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,y,z;
        cin >> x >> y >> z;
        int rt = z-(y/x);
        if (rt <= 0)
        {
            cout << "0" << endl;
        }
        else
        {
            cout << rt << endl;
        }
    }    
    return 0;
}
