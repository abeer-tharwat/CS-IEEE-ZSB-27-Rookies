#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;

        int c = 0;

        for(int i = 0; i <= n / 2; i++)
        {
            if((n - 2 * i) % 4 == 0)
            {
                c++;
            }
        }
        cout << c << '\n';
    }
    return 0;
}
