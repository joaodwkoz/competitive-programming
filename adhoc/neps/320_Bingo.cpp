#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    set<int> diffs;

    int n, b, tc = 1;
    while (cin >> n >> b && n && b) {
        vector<int> arr(b);
        for (int &x : arr) {
            cin >> x;
        }

        for (int v : arr) {
            for (int v2 : arr) {
                diffs.insert(abs(v - v2));
            }
        }

        bool ok = true; 
        for (int i = 0; i <= n; i++) {
            if (!diffs.count(i)) {
                ok = false;
                break;
            }
        }

        cout <<  (ok ? "Y" : "N") << endl;

        diffs.clear();
    }

    return 0;
}   