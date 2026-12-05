#include <iostream> 
#include <vector> 

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n);
    for (auto &x : arr) {
        cin >> x;
    }
        
    int ans = 1, curr = (n > 1 ? arr[1] - arr[0] : 0);
    for (int i = 1; i + 1 < n; i++) {
        if (arr[i + 1] - arr[i] != curr) {
            curr = arr[i + 1] - arr[i];
            ans++;
        }
    }

    cout << ans << endl;

    return 0;
}