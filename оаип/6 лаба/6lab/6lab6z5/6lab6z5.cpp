#include <iostream>
using namespace std;
int a[101], b[101];
int main()
{
    int n = 0, h = 0, g = 0, j = 0, i = 0, x1 = 0, x2 = 0, x3 = 0, d1 = 0;
    cin >> n;
    a[1] = 2;
    a[2] = 3;
    a[3] = 5;
    a[4] = 7;
    j = 5;
    for (i=5; i<=n; i++)
    {
        if (i % 2 != 0 && i % 3 != 0 && i % 5 != 0 && i % 7 != 0)
        {
            a[j] = i;
            j++;
        }
    }
    cout << a[1] << endl;
    cout << a[2] << endl;
    cout << a[3] << endl;
    cout << a[4] << endl;
    for (i = 5; i < j; i++)
    {
        if (a[i] < 100 && a[i] > 10) {
            d1 = a[i] / 10 + a[i] % 10 * 10;
            if (d1 % 2 != 0 && d1 % 3 != 0 && d1 % 5 != 0 && d1 % 7 != 0)
            {
                cout << a[i] << endl;
            }
        }
    }
    return 0;
}
