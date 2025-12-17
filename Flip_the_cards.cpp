#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int n,x;
        cin >> n >> x ;
        cout << min(x,n-x) << endl;
    }
    
    return 0;
}
