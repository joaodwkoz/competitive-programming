#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m, c;
    cin >> n >> m >> c;

    vector<int> htd(m + 1, 0), lvd(m + 1, 0);

    int x, y;
    for (int i = 1; i <= n; i++) {
        cin >> x >> y;
        if (!htd[y]) {
            htd[y] = i;
        }
        lvd[i] = x;
    }

    vector<bool> vis(m + 1, false);

    int curr = c, ans = 0;
    while (!vis[curr]) {
        vis[curr] = true;

        if (htd[curr]) {
            curr = lvd[htd[curr]];
        } else {
            cout << ans << endl;
            return 0;
        }

        ans += 1;
    }

    cout << -1 << endl;

    return 0;
}   