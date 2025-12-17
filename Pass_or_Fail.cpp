#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int n,x,p;
        cin >> n >> x >> p;
        int get_mark =( (x*3) - (n-x) );

        if(get_mark >= p) cout << "PASS" << endl;
        else cout << "FAIL" << endl;


    }
    
    return 0;
}
