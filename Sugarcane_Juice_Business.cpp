#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long int N, X;
        cin >> N;
        long long int ti = (N*50);
        long long int iv = (ti*70)/100;
        cout << ti - iv << endl;
    }

    return 0;
}
