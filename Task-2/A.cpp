
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string w;
    cin >> w;

    bool check = true;

    // Check if all characters except the first are uppercase
    for (int i = 1; i < w.length(); i++) {
        if (islower(w[i])) {
            check = false;
            break;
        }
    }

    if (check) {
        for (int i = 0; i < w.length(); i++) {
            if (islower(w[i]))
                w[i] = toupper(w[i]);
            else
                w[i] = tolower(w[i]);
        }
    }

    cout << w << endl;

    return 0;
}
