#include <iostream>
using namespace std;
bool findNegative(int* row, int& cols);
int findNumber(int** matrix, int& rows, int& cols);
void reduceColumn(int** matrix, int& rows, int& cols, int k);
int main() {
    setlocale(LC_ALL, "Russian");
    int rows, cols;
    cout << "Введите количество строк: ";
    cin >> rows;
    cout << "Введите количество столбцов: ";
    cin >> cols;
    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++) 
        matrix[i] = new int[cols];
    cout << "Введите элементы матрицы: " << endl;
    for (int i = 0; i < rows; i++) 
        for (int j = 0; j < cols; j++)
            cin >> matrix[i][j];
    int rowi = findNumber(matrix, rows, cols);
    if (rowi != -1) 
    {
        reduceColumn(matrix, rows, cols, rowi);
        for (int i = 0; i < rows; i++) 
        {
            for (int j = 0; j < cols; j++) 
                cout << matrix[i][j] << " ";
            cout << endl;
        }
    }
    else cout << "В матрице нет строк с отрицательными элементами." << endl;
    for (int i = 0; i < rows; i++) 
        delete[] matrix[i];
    delete[] matrix;
}
bool findNegative(int* row, int& cols)
{
    for (int j = 0; j < cols; j++)
        if (row[j] < 0) return true;
    return false;
}
int findNumber(int** matrix, int& rows, int& cols) 
{
    for (int i = 0; i < rows; i++) 
        if (findNegative(matrix[i], cols)) return i;
    return -1;
}
void reduceColumn(int** matrix, int& rows, int& cols, int k) 
{
    if (k < 0 || k >= cols) return;
    for (int i = 0; i < rows; i++) 
        matrix[i][k] /= 2;
}

