#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int number = 0, len = 0, i = 0;
    cout << "Введите число: ";
    cin >> number;
    int h = number;
    int a[33]{};
    while (number != 0)
    {
        a[len] = number % 16;
        len++;
        number /= 16;
    }
    cout << "Число в шестнадцатиричной системе: ";
    for (i = len - 1; i >= 0; i--)
    {
        if (a[i] < 10)
            cout << a[i];
        else
        {
            if (a[i] == 10) cout << "a";
            if (a[i] == 11) cout << "b";
            if (a[i] == 12) cout << "c";
            if (a[i] == 13) cout << "d";
            if (a[i] == 14) cout << "e";
            if (a[i] == 15) cout << "f";
        }
    }
    cout << endl;
    len = 0;
    number = h;
    cout << "Число в десятичной системе: " << number << endl;
    while (number != 0)
    {
        a[len] = number % 8;
        len++;
        number /= 8;
    }
    cout << "Число в восьмеричной системе: ";
    for (i = len - 1; i >= 0; i--)
        cout << a[i];
    cout << endl;
    len = 0;
    number = h;
    while (number != 0)
    {
        a[len] = number % 2;
        len++;
        number /= 2;
    }
    cout << "Число в двоичной системе: ";
    for (i = len - 1; i >= 0; i--)
        cout << a[i];
}
