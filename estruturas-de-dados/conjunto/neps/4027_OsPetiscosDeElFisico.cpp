#include <iostream>
#include <unordered_set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5], b[5];
    for (auto &x : a) {
        cin >> x;
    }

    for (auto &x : b) {
        cin >> x;
    }

    unordered_set<int> st;
    for (int v : a) {
        for (int u : b) {
            st.insert(v + u);
        }
    }

    cout << st.size() << endl;

    return 0;
}