#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        float N;
        cin >> N;
        float p=0.5; //Just For Fun
        float ans = pow(N,p); // I add pow to explore new!!
        cout << floor(ans) << endl;
    }
    
    return 0;
}
