#include <iostream>
#include <unordered_set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    unordered_set<int> a, b;

    int x;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        a.insert(x);
    }

    for (int i = 1; i <= m; i++) {
        cin >> x;
        b.insert(x);
    }

    int cntA = 0, cntB = 0;
    for (int v : a) {
        if (!b.count(v)) {
            cntA += 1;
        }
    }

    for (int v : b) {
        if (!a.count(v)) {
            cntB += 1;
        }
    }

    cout << min(cntA, cntB) << endl;

    return 0;
}