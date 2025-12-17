#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int n,x;
        cin >> n >> x;
        int sn = n*2;
        if(x>n){
            cout << n << endl;
        }
        else
        cout << sn-x << endl;

    }
    
    return 0;
}
