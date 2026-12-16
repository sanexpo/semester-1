#include <iostream>
using namespace std;
int main()
{
    int n = 0, n1 = 0, n2 = 0;
    setlocale(LC_CTYPE, "Russian");
    cin >> n;
    n1 = n / 10;
    n2 = n % 10;
    if (n1 == 1 || n2 == 1)
    {
        cout << "Число имеет цифру 1 в своём составе" << endl;
    }
    else
        if (n1 == 9 || n2 == 9)
        {
            cout << "Число имеет цифру 9 в своём составе" << endl;
        }
        else
            cout << "Число не имеет цифр 1 или 9 в своём составе";
}