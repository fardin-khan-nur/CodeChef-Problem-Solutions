#include <bits/stdc++.h>
using namespace std;

void calculateFactorial(int n) {
    vector<int> result(1, 1);
    
    for (int i = 2; i <= n; ++i)
    {
        int carry = 0;
        for (int j = 0; j < result.size(); ++j)
        {
            int prod = result[j] * i + carry;
            result[j] = prod % 10;
            carry = prod / 10;
        }

        while (carry)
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

int main() {
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        calculateFactorial(n);
    }

    return 0;
}
