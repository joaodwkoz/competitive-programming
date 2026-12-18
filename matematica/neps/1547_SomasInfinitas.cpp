#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << fixed << setprecision(2);

    double m, n;
    cin >> m >> n;

    double r = n / m;

    if (abs(r) >= 1) {
        cout << "Impossivel" << endl;
        return 0;
    }

    cout << m / (1.0 - r) << endl;

    return 0;
}