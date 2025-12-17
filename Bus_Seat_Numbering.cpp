#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int s;
        cin >> s;
        if ( s<= 10)
        {
            cout << "Lower Double" << endl;
        }
        else if (s > 10 && s <= 15)
        {
            cout << "Lower Single" << endl;
        }
        else if (s > 15 && s <= 25)
        {
            cout << "Upper Double" << endl;
        }
        else
        {
            cout << "Upper Single" << endl;
        }
        
    }
    
    return 0;
}
