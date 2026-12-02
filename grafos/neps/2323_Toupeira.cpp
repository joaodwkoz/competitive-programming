#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int s, t;
    cin >> s >> t;

    vector<int> adj[s + 1];

    int x, y;
    for (int i = 1; i <= t; i++) {
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    int p;
    cin >> p;

    vector<vector<int>> vis(p);

    int ans = 0, k, num;
    for (int i = 0; i < p; i++) {
        cin >> k;
        for (int l = 0; l < k; l++) {
            cin >> num;
            vis[i].push_back(num);
        }
    }

    for (int f = 0; f < p; f++) {
        bool ok = 1;

        for (int g = 0; g < vis[f].size() - 1; g++) {
            if (find(adj[vis[f][g]].begin(), adj[vis[f][g]].end(), vis[f][g + 1]) == adj[vis[f][g]].end()) {
                ok = 0;
            }
        }

        if (ok) {
            ans++;
        }
    }

    cout << ans << endl;
    
    return 0;
}