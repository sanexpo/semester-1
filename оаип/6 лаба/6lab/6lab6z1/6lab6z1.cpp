#include <iostream>
using namespace std;
int main()
{
    float p = 0, q = 0, h = 0;
    cin >> p >> q;
    while (p < q)
    {
        p = p * 1.03;
        h++;
    }
    cout << h;
}
