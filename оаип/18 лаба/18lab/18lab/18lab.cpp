#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    int number = 0, len = 0;
    int a[33]{};
    char system[33];
    cout << "Введите число: ";
    cin >> number;
    cout << setw(50) << setfill('-') << "" << endl;
    cout << "\t Перевод числа с помощью функции\n";
    _itoa_s(number, system, 2);
    cout << "Число в двоичной системе: " << system << endl;
    _itoa_s(number, system, 8);
    cout << "Число в восьмеричной системе: " << system << endl;
    _itoa_s(number, system, 16);
    cout << "Число в шестнадцатеричной системе: " << system << endl;
    cout << setw(50) << setfill('-') << "" << endl;
    cout << "\t Перевод числа с помощью спецификаций\n";
    printf("Число в восьмеричной системе: %o\n", number);
    printf("Число в десятичной системе: %d\n", number);
    printf("Число в шестнадцатеричной системе: %x\n", number);
    cout << setw(50) << setfill('-') << "" << endl;
    cout << "\t Перевод числа с помощью манипуляторов\n";
    cout << "Число в восьмеричной системе: " << oct << number << endl;
    cout << "Число в десятичной системе: " << dec << number << endl;
    cout << "Число в шестнадцатеричной системе: " << hex << number << endl;
    cout << setw(50) << setfill('-') << "" << endl;
    cout << "\t Перевод числа с помощью циклов\n";
    cout << "Число в двоичной системе: ";
    int k = number;
    while (number != 0)
    {
        a[len] = number % 2;
        len++;
        number /= 2;
    }
    for (int i = len - 1; i >= 0; i--)
        cout << a[i];
    cout << endl;
    len = 0;
    number = k;
    cout << "Число в восьмеричной системе: ";
    while (number != 0) 
    {
        a[len] = number % 8;
        len++;
        number /= 8;
    }
    for (int i = len - 1; i >= 0; i--)
        cout << a[i];
    cout << endl;
    len = 0;
    number = k;
    cout << "Число в шестнадцатиричной системе: ";
    while (number != 0)
    {
        a[len] = number % 16;
        len++;
        number /= 16;
    }
    for (int i = len - 1; i >= 0; i--)
        cout << a[i];
}
