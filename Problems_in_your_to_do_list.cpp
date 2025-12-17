#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;
        int pw[N];
        int ct=0;
        for (int i = 0; i < N; i++)
        {
            cin >> pw[i];
            if (pw[i]>=1000)
            {
                ct++;
            }
        }
        cout << ct << endl;    
    }

    return 0;
}
