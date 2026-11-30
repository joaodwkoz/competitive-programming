#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> ls(n);
    for (auto &x : ls) {
        cin >> x;
    }

    sort(ls.begin(), ls.end());

    int s = 0, mx = 0;
    for (int i = 0; i < n; i++) {
        if (i >= 2) {
            if (s > ls[i]) {
                mx = i + 1;
            }
        }
        s += ls[i];
    }

    cout << mx << endl;

    return 0;
}