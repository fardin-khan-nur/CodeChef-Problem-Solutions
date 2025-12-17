#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int n,ma,c=0;
        cin >> n >> ma;
        int age[n];
        for (int i = 0; i < n; i++)
        {
            cin >> age[i];
            if (age[i]>=ma)
            {
                c++;
            }
        }
        cout << c << endl;
    }
    return 0;
}
