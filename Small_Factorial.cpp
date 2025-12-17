#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> result(1, 1);

        for (int i = 2; i <= N; ++i)
        {
            int carry = 0;
            for (int j = 0; j < result.size(); ++j)
            {
                int product = result[j] * i + carry;
                result[j] = product % 10;
                carry = product / 10;
            }
            while (carry > 0)
            {
                result.push_back(carry % 10);
                carry /= 10;
            }
        }

        for (auto it = result.rbegin(); it != result.rend(); ++it)
        {
            cout << *it;
        }
        cout << endl;
    }

    return 0;
}
