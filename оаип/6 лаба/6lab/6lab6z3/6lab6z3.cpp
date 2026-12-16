#include <iostream>
using namespace std;
int a[101];
int main()
{
    int g = 0, h = 0, n = 0;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 2; i <= n; i++)
    {
        if (a[i] > 0 && a[i - 1] < 0)
            h++;
        if (a[i] < 0 && a[i - 1] > 0)
            h++;
    }
    cout << h;
}
