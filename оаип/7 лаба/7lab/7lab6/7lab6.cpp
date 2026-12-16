#include <iostream>
using namespace std;
int main()
{
    int a = 4, k = 1;
    double x = 0, y = 0, d = 0, c = 3.7;
    d = 51.9 * pow(10, -2);
    while (c <= 5)
    {
        x = tan(a * a - 1) / (d + 1);
        if (3*x<a*c)
        y = a * k + d;
        else
        y = cos(a * k) * exp(a + 1);
        cout << "x=" << x << endl;
        cout << "y=" << y << endl;
        c += 0.1;
    }
}