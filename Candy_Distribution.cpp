#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int n , f ;
        cin >> n >> f ;
        if ((n%f)==0 && (n/f)%2==0) cout << "Yes" << endl;
        else  cout << "No" << endl;
    }
    
    return 0;
}
