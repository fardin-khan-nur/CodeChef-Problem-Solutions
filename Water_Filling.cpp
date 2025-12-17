#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a,b,c;

    for (int i = 1; i <= n; i++)
    {
        cin >> a >> b >> c;
        if (a==0 && b==0){
            cout << "Water filling time" << endl;
        }
        else if (b==0 && c==0){
            cout << "Water filling time" << endl;
        }
        else if (a==0 && c==0){
            cout << "Water filling time" << endl;
        }
        else
            cout << "Not now" << endl;
    }
    return 0;
}
