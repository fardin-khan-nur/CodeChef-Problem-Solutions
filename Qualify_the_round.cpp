#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int x,a,b;
        cin >> x >> a >> b ;

        if (x <= (a+b*2))
        {
            cout << "Qualify" << endl;
        }
        else
        {
            cout << "NotQualify" << endl;
        }
        
    }
    
    return 0;
}
