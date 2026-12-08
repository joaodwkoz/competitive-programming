#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int v, p;
    cin >> v >> p;

    int r = v % p;
    for (int i = 1; i <= p; i++) {
        if (r) {
            cout << v / p + 1 << endl;
            r--;
        } else {
            cout << v / p << endl;
        }
    }

    return 0;
}