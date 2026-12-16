#include <iostream>
using namespace std;
int a[101][101];
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int i = 0, n = 0, min = 9999, m = 0, j = 0;
    cout << "Введите размер nxm: " << endl;
    cin >> n >> m;
    cout << "Введите элементы матрицы" <<endl;
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            cin >> a[i][j];
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            if (a[i][j] < min && j < i)
                min = a[i][j];
    cout << "Минимальный элемент: " << min;
}