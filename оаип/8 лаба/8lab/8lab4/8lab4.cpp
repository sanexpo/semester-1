#include <iostream>
using namespace std;
int main()
{
    double x[] = { 7, 2, 5.7, 6, 11 };
    double z = 0, y = 1, max = 0, t = 0.45;
    int i = 0;
    for (i = 0; i < 5; i++)
    {
        if (x[i] > max) max = x[i];
        y += pow(x[i], 3);
    }
    z = max;
    y *= t;
    cout << z << "   " << y;
}