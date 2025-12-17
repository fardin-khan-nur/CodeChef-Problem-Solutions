#include <bits/stdc++.h>

using namespace std;

int main() {
    int X;
    cin >> X;
    int a,b;

    for (int i = 1; i <= X ; i++)
    {
        cin >> a >> b ;
        int avg = (b*100)/a;
        if (avg >= 50)
        {
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
        
    }
    return 0;
}