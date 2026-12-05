#include <iostream>
#include <string>
using namespace std;

string repeatDigit(int digit, int times) {
    string s = "";

    for (int i = 0; i < times; i++) {
        s += to_string(digit);
    }
    return s;
}
int main() {
    int a, b;
    cin >> a >> b;

    string s1 = repeatDigit(a, b);
    string s2 = repeatDigit(b, a);

    if (s1 < s2)
        cout << s1;
    else
        cout << s2;

    return 0;
}
