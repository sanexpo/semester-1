#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int k = 0, sz, a[100] = {}, b[100] = {}, k1 = 0, k2 = 0, k3 = 0;
    srand((unsigned)time(NULL));
    cout << "Введите размер массива";
    cin >> sz;
    for (k = 0; k < sz; k++)
    {
        *(a + k) = rand() % 99;
        *(b + k) = rand() % 99;
        cout << *(a + k) << "    " << *(b + k) << endl;
        if (*(a + k) == *(b + k)) k1++;
        if (*(a + k) > *(b + k)) k2++;
        if (*(a + k) < *(b + k)) k3++;
    }
    cout << "k1=" << k1 << endl;
    cout << "k2=" << k2 << endl;
    cout << "k3=" << k3 << endl;
}