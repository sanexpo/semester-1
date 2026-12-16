#include <iostream>
using namespace std;
int main()
{
    int i = 0, x1 = 0, x2 = 0, x3 = 0, q = 0;
    int a[] = {11, 13, 17, 19, 23, 29, 31};
    for (i = 0; i <= 6; i++)
    {
        q = a[i] * a[i];
        x1 = q / 100;
        x2 = q % 100 / 10;
        x3 = q % 10;
        if (x1 < x2 && x2 < x3)
            cout << q << " ";
    }
}