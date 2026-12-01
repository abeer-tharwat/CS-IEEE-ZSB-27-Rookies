#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> a(n);

    for (int i = 0; i < n; i++) {

        a[i].resize(i + 1);

        for (int j = 0; j <= i; j++) {

            if (j == 0 || j == i) {
                a[i][j] = 1;
            }
            else {
                a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
            }
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
