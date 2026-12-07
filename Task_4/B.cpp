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

        int a = 0, b = 0;

        for(int i = 2; i * i <= n; i++)
        {
            if(n % i == 0)
            {
                a = i;
                n /= i;
                break;
            }
        }

        for(int i = 2; i * i <= n; i++)
        {
            if(n % i == 0 && i != a)
            {
                b = i;
                n /= i;
                break;
            }
        }

        int c = n;

        if(a != 0 && b != 0 &&
           c > 1 && a != b && a != c && b != c)
        {
            cout << "YES\n";
            cout << a << " " << b << " " << c << "\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}
