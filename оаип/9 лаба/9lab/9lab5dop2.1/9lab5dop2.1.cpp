#include <iostream>
using namespace std;
int main()
{
    double x = 0, h = 0, n = 200, a = 3, b = 6, i = 0, s = 0, y1 = 0, y2 = 0;
    //y=x^3+3
    h = (b - a) / n;
    x = a;
    for (i = 1; i <= n; i++)
    {
        y1 = pow(x, 3) + 3;
        y2 = pow((x+h), 3) + 3;
        s += h * ((y1 + y2) / 2);
        x += h;
    }
    cout << s;
}