#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int ans = 0, x;
    for (int i = 1; i <= m; i++) {
        cin >> x;
        ans += (int)(x > n);
    }

    cout << ans << endl;

    return 0;
}