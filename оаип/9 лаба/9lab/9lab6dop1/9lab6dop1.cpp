#include <iostream>
using namespace std;
int main()
{
    double x = 0, e = 0.0001, a = -0.05, b = 0.95, h = 0, f1 = 0, f2 = 0, f = 0;
    //x^3+2x-1
    h = abs(a - b);
    while (h > (2 * e))
    {
        x = (a + b) / 2;
        f1 = pow(x, 3) + 2 * x - 1;
        f2 = pow(a, 3) + 2 * a - 1;
        f = f1 * f2;
        if (f <= 0) b = x;
        else a = x;
        h = abs(a - b);
    }
    cout << x;
}