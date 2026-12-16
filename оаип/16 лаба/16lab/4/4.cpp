#include <iostream>
void first(int** matrix, int rows, int cols);
void second(int** matrix);
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int choice = 0;
    do
    {
        cout << "Выберите вариант работы" << endl;
        cout << "1 - первое задание" << endl;
        cout << "2 - второе задание" << endl;
        cout << "3 - выход" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            int** a;
            int d = 0, p = 0;
            cout << "Введите размер матрицы (d<=16, p<=18) : ";
            cin >> d >> p;
            a = new int* [d];
            for (int i = 0; i < d; i++)
                a[i] = new int[p];
            for (int i = 0; i < d; i++)
                for (int j = 0; j < p; j++)
                {
                    cout << "Введите a[" << i << "],[" << j << "]= ";
                    cin >> *(*(a + i) + j);
                }
            first(a, d, p);
            for (int i = 0; i < d; i++) delete[] a[i];
            delete[] a;
            break;
        }
        case 2:
        {
            int** b;
            int d = 0, p = 0;
            cout << "Введите матрицу (4x4) : ";
            b = new int* [4];
            for (int i = 0; i < 4; i++)
                b[i] = new int[4];
            for (int i = 0; i < 4; i++)
                for (int j = 0; j < 4; j++)
                {
                    cout << "Введите b[" << i << "],[" << j << "]= ";
                    cin >> *(*(b + i) + j);
                }
            second(b);
            for (int i = 0; i < 4; i++) delete[] b[i];
            delete[] b;
            break;
        }
        case 3: 
            break;
        }
    }
    while (choice!=3);
}
void first(int** matrix, int rows, int cols)
{
    int min = 9999;
    for (int i = 0; i < rows; i++) 
    {
        for (int j = 0; j < cols; j++) 
        {
            if (matrix[i][j] < min)
                min = matrix[i][j];
        }
        matrix[i][i] = min;
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
void second(int** matrix)
{
    int k = 0;
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (matrix[i][j] == matrix[j][i]) k++;
        }
        if (k == 4) cout << i + 1 << endl;
        k = 0;
    }
}
