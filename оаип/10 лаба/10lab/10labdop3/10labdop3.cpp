#include <iostream>
using namespace std;
int a[101];
int main()
{
    int n = 0, i = 0, h = 1, g = 0;
    cin >> n;
    for (i = 1; i <= n; i++) cin >> a[i];
    i = 0;
    while (i < n)
    {
        i++;
        while (a[i] == a[i + 1])
        {
            g++;
            i++;
        }
        if (g != 0) i--;
        if (g > h) h = g;
        g = 0;
    }
    h++;
    cout << h;
}