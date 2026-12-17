#include <iostream>

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int grid[15][15];
    for (int i = 0; i < 15; i++) {
        for (int j = 0; j < 15; j++) {
            cin >> grid[i][j];
        }
    }

    for (int i = 0; i < 15; i++) {
        for (int j = 0; j < 15; j++) {
            if (grid[i][j]) {
                if (j + 4 < 15) {
                    int curr = grid[i][j];

                    bool ok = true;
                    for (int k = j; k <= j + 4 && ok; k++) {
                        if (grid[i][k] != curr) {
                            ok = false;
                        } 
                    }

                    if (ok) {
                        cout << curr << endl;
                        return 0;
                    }
                } else if (i + 4 < 15) {
                    int curr = grid[i][j];

                    bool ok = true;
                    for (int k = i; k <= i + 4 && ok; k++) {
                        if (grid[k][j] != curr) {
                            ok = false;
                        } 
                    }

                    if (ok) {
                        cout << curr << endl;
                        return 0;
                    }
                } else if (j + 4 < 15 && i + 4 < 15) {
                    int curr = grid[i][j];

                    bool ok = true;
                    for (int k = 0; k <= 4 && ok; k++) {
                        if (grid[i + k][j + k] != curr) {
                            ok = false;
                        } 
                    }

                    if (ok) {
                        cout << curr << endl;
                        return 0;
                    }
                }
            }
        }
    }

    return 0;
}