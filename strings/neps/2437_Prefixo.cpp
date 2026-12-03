#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    string pa, pb;
    cin >> n >> pa >> m >> pb;

    int i = 0, ans = 0;
    while (pa[i] == pb[i] && i < n && i < m) {
        ans++;
        i++;
    }

    cout << ans << endl;

    return 0;
}