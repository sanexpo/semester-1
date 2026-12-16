#include <iostream>
using namespace std;
int main()
{
    double a = 0, b = 0, c = 0;
    cin >> a >> b >> c;
    if (a < b && a < c)
        cout << a;
    if (b < a && b < c)
        cout << a;
    if (c < a && c < b)
        cout << a;
}
