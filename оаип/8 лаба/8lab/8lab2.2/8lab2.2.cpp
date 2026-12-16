#include <stdio.h>
#include <cmath>
#include <iostream>
using namespace std;
void main()
{
    float sum = 0, a, t, p;
    for (int n = 2; n < 10; n++)
    {
        t = pow(n, log((float)n));
        p = pow(log((float)n), n);
        a = t / p;
        sum += a;
        cout << n << "  " << t << "   " << p << "    " << a << "   " << sum << endl;    
    }
    printf("S=%f\n", sum);
}
