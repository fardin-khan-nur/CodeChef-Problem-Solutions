#include <bits/stdc++.h>
using namespace std;

int main() {
	int T;
	cin >> T;
	
	while(T--){
        int x, y, serve;
        cin >> x >> y;
        serve = ( x + y ) % 4;

        switch (serve) {
            case 0 ... 1:
                cout << "Alice" << endl;
                break;
            case 2 ... 3:
                cout << "Bob" << endl;
        }
	}
	return 0;
}