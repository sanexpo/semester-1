#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    unsigned int A;
    int p = 0, n = 0;
    char tmp[33];
    cout << "Введите А:";
    cin >> A;
    cout << "Введите n:";
    cin >> n;
    cout << "Введите p:";
    cin >> p;
    //1 1 1 1 1 1 1 1
    //n=2
    //p=4
    unsigned int maskA = ((1 << n) - 1) << p;
    A &= ~maskA;
    _itoa_s(A, tmp, 2);
    cout << "A=" << tmp << endl;
}
