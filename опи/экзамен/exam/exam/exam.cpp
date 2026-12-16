#include <iostream>
using namespace std;
int getMul(int b, int c);
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int b = 0, c = 0, rezult = 0;
    cout << "Введите b: ";
    cin >> b;
    cout << "Введите c: ";
    cin >> c;
    rezult = getMul(b, c);
    cout << "b * c = " << rezult;
}
int getMul(int b, int c)
{
    return b * c;
}