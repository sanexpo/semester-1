#include <iostream>
using namespace std;
int a[1001];
int main()
{
    int max = 0, min = 0, i = 0, n = 0, i1 = 1, i2 = 1, h = 0;
    cin >> n;
    for (i = 1; i <= n; i++) cin >> a[i];
    max = a[1];
    min = a[1];
    for (i = 2; i <= n; i++)
    {
        if (a[i] >= max)
        {
            max = a[i];
            i1 = i;
        }
        if (a[i] <= min)
        {
            min = a[i];
            i2 = i;
        }
    }
    if (i2 > i1) h = i2 - i1 - 1;
    if (i1 > i2) h = i1 - i2 - 1;
    if (i1 == i2) h = 0;
    cout << h;
}