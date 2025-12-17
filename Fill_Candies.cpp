#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n, k, m;
        cin >> n >> k >> m;

        int candy_store = k * m;
        int bags_needed = (n + candy_store - 1) / candy_store;

        cout << bags_needed << endl;
    }
    
    return 0;
}
