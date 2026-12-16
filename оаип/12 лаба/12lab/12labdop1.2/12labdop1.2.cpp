#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int k = 0, m, c[100] = {}, d[100] = {}, k1 = 0, k2 = 0, k3 = 0;
    srand((unsigned)time(NULL));
    cout << "Введите размер массива";
    cin >> m;
    for (k = 0; k < m; k++)
    {
        *(c + k) = rand() % 99;
        *(d + k) = rand() % 99;
        cout << *(c + k) << "    " << *(d + k) << endl;
        if (*(c + k) == *(d + k)) k1++;
        if (*(c + k) > *(d + k)) k2++;
        if (*(c + k) < *(d + k)) k3++;
    }
    cout << "k1=" << k1 << endl;
    cout << "k2=" << k2 << endl;
    cout << "k3=" << k3 << endl;
}