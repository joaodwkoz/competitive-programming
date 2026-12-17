#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int none = (n - 2) * (n - 2) * (n - 2), one = (n - 2) * (n - 2) * 6, two = (n - 2) * 12;

    cout << none << endl << one << endl << two << endl << 8 << endl; 

    return 0;
}