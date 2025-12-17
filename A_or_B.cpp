#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int A, B;
        cin >> A >> B ;
        
        int x= (500 - (A*2)) + (1000 - ((A+B)*4));
        int y= (1000 - (B*4)) + (500 - ((A+B)*2));

        if(x >= y) cout << x << endl;
        else cout << y << endl; 
    }
    
    return 0;
}
