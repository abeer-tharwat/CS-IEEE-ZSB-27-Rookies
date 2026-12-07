#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    const int MAX = 1000000;

    vector<int> divisors(MAX + 1, 0);

    for (int i = 1; i <= MAX; i++)
    {
        for (int j = i; j <= MAX; j += i)
        {
            divisors[j]++;
        }
    }

    while (n--)
    {
        int x;
        cin >> x;

        cout << divisors[x] << '\n';
    }

    return 0;
}
