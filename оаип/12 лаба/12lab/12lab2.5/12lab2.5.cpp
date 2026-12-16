#include <iostream>
#include <ctime>
using namespace std;
void main()
{
    setlocale(LC_CTYPE, "Russian");
    const int N = 100;
    int i, sz, A[N]={}, rmn = 0, rmx = 99, max = 0;
    int* pmax = &max;
    cout << "Введите размер массива";
    cin >> sz;
    cout << "" << endl;
    srand((unsigned)time(NULL));
    for (i = 0; i < sz; i++)
    {
        *(A + i) = rand() % 99;
        if (*(A + i) > *pmax) *pmax = *(A + i);
        cout << *(A + i) << endl;
    }
    cout << "max=" << *pmax;
}