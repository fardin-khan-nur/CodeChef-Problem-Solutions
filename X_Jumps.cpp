#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int fuck, off;
        cin >> fuck >> off;
        int moves = (fuck / off) + (fuck%off);
        cout << moves << endl;
    }
    return 0;
}
