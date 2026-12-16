#include <iostream>
using namespace std;
int a[1001];
int main()
{
    int i = 0, n = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
    for (i = 1000; i < 10000; i++)
    {
        if ((i % 2 == 0) && (i % 7 == 0) && (i % 11 == 0))
        {
            x1 = i / 1000;
            x2 = i / 100 % 10;
            x3 = i / 10 % 10;
            x4 = i % 10;
            if ((x1 == x2 && x3 == x4) || (x1 == x3 && x2 == x4) || (x1 == x4 && x2 == x3))
                if (x1 + x2 + x3 + x4 == 30)
                {
                    cout << i << endl;
                }
        }
    }
}
