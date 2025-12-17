#include <bits/stdc++.h>

using namespace std;

int main() {
    int T;
    cin >> T;
    int N,X;

    while (T--) {
        int N, X;
        cin >> N >> X;
        int slice = N*X;
        int pizza_needed = ceil((float)slice / 4);
        cout << pizza_needed << endl;
    }
    return 0;
}