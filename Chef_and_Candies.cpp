#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, X;
        cin >> N >> X;
        
        int needed = N - X;

        if (needed <= 0) {
            cout << 0 << endl;
        } else {
            int packets = (needed + 3) / 4;
            cout << packets << endl;
        }
    }
    return 0;
}
