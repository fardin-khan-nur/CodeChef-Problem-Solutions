#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,i;
    cin >> n;

    float avg,a,b,c;

    for ( i = 1; i <= n; i++)
    {
        cin >> a >> b >> c;
        
        avg = (a+b)/2;
        if (avg > c)
        {
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }

    return 0;
}
