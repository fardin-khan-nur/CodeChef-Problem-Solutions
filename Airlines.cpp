#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int plane_have, passenger;
        cin >> plane_have >> passenger;

        int capacity = plane_have * 100;

        if (capacity >= passenger)
        {
            cout << 0 << endl;
        }
        else
        {
            int remaining_passengers = passenger - capacity;
            int new_planes = (remaining_passengers + 99) / 100;
            cout << new_planes << endl;
        }
    }

    return 0;
}
