#include <iostream>
using namespace std;
int main()
{
    double f1 = 0, f2 = 0, f3 = 0, x = 0, h = 0, n = 200, a = 5, b = 11, i = 2, s = 0, s1 = 0, s2 = 0, y1 = 0, y2 = 0;
    //y=e^x+2
    h = (b - a) / (2 * n);
    x = a + 2 * h;
    while (i < (2 * n - 1))
    {
        s2 += exp(x) + 2;
        x += h;
        i++;
        s1 += exp(x) + 2;
        x += h;
        i++;
    }
    f1 = exp(a) + 2;
    f2 = exp(a + h) + 2;
    f3 = exp(b) + 2;
    s = h / 3 * (f1 + 4 * f2 + 4 * s1 + 2 * s2 + f3);
    cout << s;
}