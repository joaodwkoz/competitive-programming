#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int l1, l2, c1, c2;
    cin >> l1 >> l2 >> c1 >> c2;

    int l = (l1 == l2 ? (l1 + l2) * 2 : (abs(l1-l2) == 1 ? (l1+l2) * 3 : l1 + l2));
    int c = (c1 == c2 ? (c1 + c2) * 2 : (abs(c1-c2) == 1 ? (c1+c2) * 3 : c1 + c2));

    cout << (l < c ? "Carolina" : ((l == c) ? "empate" : "Lia")) << endl;

    return 0;
}
