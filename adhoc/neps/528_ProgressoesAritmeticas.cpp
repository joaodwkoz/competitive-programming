#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) {
        cin >> x;
    }

    int sz = 0, ans = 1, r = -1;
    for (int i = 0; i < n; i++) {
        sz++;

        if (sz == 2) {
            r = arr[i] - arr[i - 1];
        } else if (sz > 2) {
            if (arr[i] - arr[i - 1] != r) {
                ans += 1;
                sz = 1;
                r = -1;
            }
        }
    }

    cout << ans << endl;
   
    return 0;
}   
