#include <iostream>
using namespace std;
int main()
{
    int x = 0, y = 0, z = 0, h = 0, xy = 0, xyz = 0;
    cin >> x >> y >> z;
    while (x * y != 0)
    {
        if (x > y)
            x = x % y;
        else
            y = y % x;
    }
    if (x != 0) xy = x;
    else xy = y;
    while (xy * z != 0)
    {
        if (xy > z)
            xy = xy % z;
        else
            z = z % xy;
    }
    if (xy != 0) xyz = xy;
    else xyz = z;
    cout << xyz;
}