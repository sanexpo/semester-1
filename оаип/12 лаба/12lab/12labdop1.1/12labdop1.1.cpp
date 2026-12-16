#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int k = 0, sz, a[100] = {}, b[100] = {}, k1 = 0, k2 = 0, t = 0;
    srand((unsigned)time(NULL));
    cout << "Введите размер массива";
    cin >> sz;
    cout << "Введите t: ";
    cin >> t;
    for (k = 0; k < sz; k++)
    {
        *(a + k) = rand() % 99;
        *(b + k) = rand() % 99;
        if (*(a + k) < t) k1++;
        if (*(b + k) < t) k2++;
    }
    for (k = 0; k < sz; k++)
    {
        if (k1 > k2) cout << *(a + k) << "    " << *(b + k) << endl;
        if (k1 < k2) cout << *(b + k) << "    " << *(a + k) << endl;
    }
}