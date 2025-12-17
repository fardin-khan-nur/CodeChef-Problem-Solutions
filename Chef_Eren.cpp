#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int n,a,b,ap=0,bp=0;
        cin >> n >> a >> b;

        for (int i = 1; i <= n; i++)
        {
            if (i % 2 == 0)
            {
                ap++;
            }
            else bp++;
        }
        cout << (a*ap)+(b*bp) << endl;
    }
    return 0;
}
