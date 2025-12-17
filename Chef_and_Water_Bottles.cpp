#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int n,x,k;
        cin >> n >> x >> k;
        if( (n*x) < k) cout << n <<endl;
        else cout << k/x <<endl;
    }
    return 0;
}
