#include <iostream>
using namespace std;
int main()
{
    int i = 0, n = 0, c = 0, h = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, g = 0;
    cin >> c;
    if (c < 10) {
        if (c == 6 || c == 3)
            cout << "0";
        else
            cout << c;
        return 0;
    }
    if (c < 100 && c > 10) {
        x1 = c / 100;
        x2 = c % 100 / 10;
        x3 = c % 10;
        if (x1 == 6 || x1 == 3)
        {
            x1 = 0;
        }
        if (x2 == 3 || x2 == 6)
        {
            x2 = 0;
        }
        if (x3 == 3 || x3 == 6)
        {
            x3 = 0;
        }
        g = x1 * 100 + x2 * 10 + x3;
        cout << g;
        return 0;
    }
}