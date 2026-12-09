#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> unc(n + 1);

    int a, b;
    for (int i = 1; i <= m; i++) {
        cin >> a >> b;
        unc[a].push_back(b);
        unc[b].push_back(a);
    }

    vector<bool> pos(n + 1, true);
    vector<int> coll;

    for (int i = n; i >= 1; i--) {
        if (pos[i]) {
            for (int v : unc[i]) {
                if (pos[v]) {
                    pos[v] = false;
                } 
            } 
            coll.push_back(i);
        }
    }

    reverse(coll.begin(), coll.end());

    cout << coll.size() << endl;
    for (int v : coll) {
        cout << v << " ";
    } 
    cout << endl;

    return 0;
}
