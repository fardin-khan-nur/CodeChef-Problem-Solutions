#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int a, b, c;
        cin >> a >> b >> c;

        int max_val = max(a, max(b, c));
        int second_max = min(max(a, b), max(b, c), max(a, c));

        cout << second_max << endl;
    }

    return 0;
}
