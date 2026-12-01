#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string x;
    cin >> x;

    for (auto &y : x) {
        y = y ^= ' ';
    }

    cout << x << endl;

    return 0;
}