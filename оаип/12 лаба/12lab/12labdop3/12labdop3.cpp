#include <iostream>
#include <ctime>
using namespace std;
void ex_1(int* arrA, int* arrB, int len) {
    int sum = 0;
    for (int i = 0; i < len; i++) {
        if (*(arrA + i) == *(arrB + i)) sum++;
    }
    cout << sum << endl;
}

int main() {
    setlocale(LC_ALL, "ru");
    cout << "Задание № 1" << endl;
    int arrA[6] = { 3, 4, 5, 7, 8, 9 }, arrB[6] = { 3, 4, 8, 9, 9, 0 };
    ex_1(arrA, arrB, 6);
    cout << "Задание № 2" << endl;
    srand((unsigned)time(NULL));
    int t, masK[10];
    for (int i = 0; i < 10; i++) masK[i] = rand() % 99;
    cout << "Введите t= "; cin >> t;
    int* left = masK;         
    int* right = masK + 9; 

    while (left <= right) {
        while (left <= right && *left < t) {
            left++;
        }
        while (left <= right && *right >= t) {
            right--;
        }
        if (left < right) {
            swap(*left, *right);
            left++;
            right--;
        }
    }
    cout << "Преобразованный массив: ";
    for (int i = 0; i < 10; i++) {
        cout << masK[i] << " ";
    }
    cout << endl;
    return 0;
}