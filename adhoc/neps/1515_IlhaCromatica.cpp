#include <iostream>

using namespace std;

int arr[3], new_arr[3];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> arr[0] >> arr[1] >> arr[2];

    int q;
    cin >> q;

    int a, b, c;
    for (int i = 1; i <= q; i++) {
        cin >> a >> b >> c;

        int mx = max(a, max(b, c));
        
        if (a == mx) {
            new_arr[0] += a + b + c;
        } else if (b == mx) {
            new_arr[1] += a + b + c;
        } else if (c == mx) {
            new_arr[2] += a + b + c;
        }

        arr[0] -= a;
        arr[1] -= b;
        arr[2] -= c;
    }

    for (int i = 0; i < 3; i++) {
        cout << arr[i] + new_arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}