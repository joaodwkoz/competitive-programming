#include <iostream>

using namespace std;

int gcd(int a, int b) {
	if (!b) {
        return a;
    }
	return gcd(b, a % b);
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c, d, q;
	cin >> c >> d >> q;

	int gtcd = gcd(d, q);

	d /= gtcd;
	q /= gtcd;

	if (max(d, q) > c) {
		cout << "IMPOSSIVEL" << endl;
		return 0;
	}

	cout << d << " " << q << endl;

    return 0;
}