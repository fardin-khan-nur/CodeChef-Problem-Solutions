#include <bits/stdc++.h>
using namespace std;

int main() {
    int r,o,c;
    cin >> r >> o >> c;
    int tr = c+((20-o)*36);
    if (tr > r) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
}
