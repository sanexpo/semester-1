#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_CTYPE, "Russian");
    const int n = 2, m = 4;
    int B[n][m];
    cout << "Введите элементы массива:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> *(*(B + i) + j);
    cout << "\nИсходный массив:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "\n";
        for (int j = 0; j < m; j++)
            cout << "B[" << i << "," << j << "] = " << *(*(B + i) + j) << "\t";
    }
    cout << endl;
    for (int i = 0; i < n; i++) {
        int min = *(*(B + i));
        int col = 0;
        for (int j = 1; j < m; j++) {
            if (min > *(*(B + i) + j)) {
                min = *(*(B + i) + j);
                col = j;
            }
        }
        cout << "Минимальный элемент в строке " << i
            << " = B[" << i << "," << col << "] = " << min << endl;
    }
    return 0;
}
