#include <iostream>
using namespace std;
int main()
{
    double c1 = 0, c2 = 0;
    cin >> c1 >> c2;
    for (int i = 1; i <= 6; i++)
    {
        c1 /= 2;
        c2 = c2 + c1;
        c2 /= 2;
        c1 = c1 + c2;
    }
    cout << c1 << "   " << c2;
}