#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int a,b,c,d;
        cin >> a >> b >> c >> d;
        int t1=a; int t2=c;
        if (a<b)
        {
            t1=b;
        }
        if (c<d)
        {
            t2=d;
        }
        cout << t1+t2 << endl;
    }
    
    return 0;
}
