#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--)
    {
        int N;
        cin >> N;
        int age[N],e=0;
        for (int i = 0; i < N; i++)
        {
            cin >> age[i];
            if (age[i] >= 10 && age[i] <= 60)
            {
                e++;
            }
        }
            cout << e << endl;
    }
    return 0;
}
