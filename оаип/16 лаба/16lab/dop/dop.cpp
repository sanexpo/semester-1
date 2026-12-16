#include <iostream>
using namespace std;
int step(int num, int step);
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int num = 0, s = 0, v = 0;
    cout << "Введите число: ";
    cin >> num;
    cout << "Введите степень: ";
    cin >> s;
    v = step(num, s);
    cout << v;
}
int step(int num, int step)
{
    int v = pow(num, step);
    return v;
}
