#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    
    while (T--) {
        int X;
        cin >> X;
        
        if (X % 5 != 0)
        {
            cout << -1 << endl;
        }
        else
        {
            int coins_of_10 = X / 10;
            int remaining = X % 10;
            int coins_of_5 = remaining / 5;

            cout << coins_of_10 + coins_of_5 << endl;
        }
    }
    
    return 0;
}
