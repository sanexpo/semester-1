#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    char s[100];
    char l1, l2, l3, r1, r2, r3;
    int i = 0, n = 0, k = 0, c = 0, j = 0;
    cout << "Введите строку: ";
    cin >> s;
    n = strlen(s);
    cout << "Размер строки: " << n << endl;
    if (n % 3 == 1) n--;
    else if (n % 3 == 2) n -= 2;
    if (n < 6)
    {
        cout << "Переставления не требуются";
        return 0;
    }
    k = n / 6;
    n--;
    for (j = 0; j < k; j++)
    {
        l1 = s[i];
        l2 = s[i + 1];
        l3 = s[i + 2];
        r1 = s[n - 2];
        r2 = s[n - 1];
        r3 = s[n];
        s[i] = r1;
        s[i + 1] = r2;
        s[i + 2] = r3;
        s[n - 2] = l1;
        s[n - 1] = l2;
        s[n] = l3;
        i += 3;
        n -= 3;
    }
    cout << s << endl;
}