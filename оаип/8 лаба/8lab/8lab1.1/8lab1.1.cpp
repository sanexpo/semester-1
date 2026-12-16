#include <iostream>
using namespace std;
int main()
{
    int a = 0, f = 1, i = 0;
    cin >> a;
    for (i = 2; i <= a; i++)
    {
        f *= i;
    }
    cout << f;
}