
#include <iostream>
using namespace std;

int main() {
    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;

    int ans = 0;

    for (int a = 1; a <= h1; a++) {
        for (int b = 1; b <= h1 - a; b++) {

            int c = h1 - a - b;

            for (int d = 1; d <= h2; d++) {
                for (int e = 1; e <= h2 - d; e++) {

                    int f = h2 - d - e;

                    int g = w1 - a - d;
                    int h = w2 - b - e;

                    int i = h3 - g - h;

                    if (c > 0 && f > 0 &&
                        g > 0 && h > 0 && i > 0 &&
                        c + f + i == w3) {

                        ans++;
                    }
                }
            }
        }
    }

    cout << ans << endl;

    return 0;
}
