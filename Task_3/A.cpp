#include <iostream>
using namespace std;

void solve(int n, int k, int r[]) {
    for (int i = 1; i < 2 * n; i += 2) {
        if (k > 0 &&
            r[i] > r[i - 1] + 1 &&
            r[i] > r[i + 1] + 1) {

            r[i]--;
            k--;
        }
    }

    for (int i = 0; i <= 2 * n; i++) {
        cout << r[i] << " ";
    }
}
int main() {
    int n, k;
    cin >> n >> k;

    int r[201];

    for (int i = 0; i <= 2 * n; i++) {
        cin >> r[i];
    }

    solve(n, k, r);

    return 0;
}
