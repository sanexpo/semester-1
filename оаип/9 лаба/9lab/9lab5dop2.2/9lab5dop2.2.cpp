#include <iostream>
using namespace std;
int main()
{
    double f1 = 0, f2 = 0, f3 = 0, x = 0, h = 0, n = 200, a = 3, b = 6, i = 2, s = 0, s1 = 0, s2 = 0, y1 = 0, y2 = 0;
    //y=x^3+3
    h = (b - a) / (2 * n);
    x = a + 2 * h;
    while (i < (2 * n - 1))
    {
        s2 += pow(x, 3) + 3;
        x += h;
        i++;
        s1 += pow(x, 3) + 3;
        x += h;
        i++;
    }
    f1 = pow(a, 3) + 3;
    f2 = pow((a+h), 3) + 3;
    f3 = pow(b, 3) + 3;
    s = h / 3 * (f1 + 4 * f2 + 4 * s1 + 2 * s2 + f3);
    cout << s;
}