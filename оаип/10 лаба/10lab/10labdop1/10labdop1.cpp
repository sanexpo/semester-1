#include <iostream>
using namespace std;
int a[201], b[201];
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int i = 0, n = 0, h = 0, g = 0, max = 0, m = 0, j = 0;
    cout << "Введите кол-во недель: ";
    cin >> n;
    n *= 7;
    for (i = 1; i <= n; i++) cin >> a[i];
    n /= 7;
    for (j = 0; j < n; j++)
    {
        h++;
        i = j * 7 + 1;
        b[h] = a[i] + a[i + 1] + a[i + 2] + a[i + 3] + a[i + 4] + a[i + 5] + a[i + 6];
    }
    max = b[1];
    for (i = 1; i <= h; i++)
        if (b[i] > max)
        {
            max = b[i];
            m = i;
        }
    i--;
    cout << max << " " << m;
}
