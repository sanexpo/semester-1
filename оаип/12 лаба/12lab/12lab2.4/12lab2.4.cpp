#include <iostream>
#include <ctime>
void main()
{
    setlocale(LC_CTYPE, "Russian");
    using namespace std;
    const int N = 100;
    int i, sz, A[N], max = 0;
    cout << "Введите размер массива";
    cin >> sz;
    cout << "" << endl;
    srand((unsigned)time(NULL));
    for (i = 0; i < sz; i++)
    {
        A[i] = rand() % 99;
        if (A[i] > max) max = A[i];
        cout << A[i] << endl;
    }
    cout << "max=" << max;
}