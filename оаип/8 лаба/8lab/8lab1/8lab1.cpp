#include <iostream>
using namespace std;
void main()
{
    setlocale(LC_CTYPE, "Russian");
    float a, pr = 1, sum = 0; int i = 0;
    const int size = 4;
    for (i = 0; i < size; i++)
    {
        cout << "Введите а" << i << endl;
        cin >> a;
        sum += a * a;
        pr *= a;
    }
    cout << "Ответ:  " << sum << "  " << pr << endl;
}