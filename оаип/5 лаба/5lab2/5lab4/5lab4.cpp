#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    float a, b, c, x1 = 0, x2 = 0, d;
    setlocale(LC_CTYPE, "Russian");
    cout << "Введите a ";
    cin >> a;
    cout << "Введите b ";
    cin >> b;
    cout << "Введите c ";
    cin >> c;
    d = b * b - 4 * a * c;
    if (d > 0)
    {
        x1 = (0 - b + sqrt(d)) / 2 * a;
        x2 = (0 - b - sqrt(d)) / 2 * a;
        cout << "Корни уравнения: ";
        cout << x1 << " " << x2 << endl;
    }
    if (d == 0)
    {
        x1 = (0 - b) / 2 * a;
        cout << "Корень уравнения: ";
        cout << x1 << endl;
    }
    if (d < 0)
    {
        cout << "Корней нет";
    }
}