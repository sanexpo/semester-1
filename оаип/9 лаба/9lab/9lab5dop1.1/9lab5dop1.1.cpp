#include <iostream>
using namespace std;
int main()
{
    double x = 0, h = 0, n = 200, a = 5, b = 11, i = 0, s = 0, y1 = 0, y2 = 0;
    //y=e^x+2
    h = (b - a) / n;
    x = a;
    for (i = 1; i <= n; i++)
    {
        y1 = exp(x) + 2;
        y2 = exp(x + h) + 2;
        s += h * ((y1 + y2) / 2);
        x += h;
    }
    cout << s;
}