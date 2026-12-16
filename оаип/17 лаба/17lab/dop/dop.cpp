#include <iostream>
using namespace std;
int znachenie(int a, int b);
int ykazatel(int* a, int* b);
int ssilka(int& a, int& b);
int main() 
{
    setlocale(LC_CTYPE, "Russian");
    int a, b;
    int* pa = &a;
    int* pb = &b;
    int& sa = a;
    int& sb = b;
    cout << "Введите два числа: ";
    cin >> a >> b;
    cout << "Умножение по значению: " << znachenie(a, b) << endl;
    cout << "Умножение через указатель: " << ykazatel(pa, pb) << endl;
    cout << "Умножение через ссылку: " << ssilka(sa, sb) << endl;
}
int znachenie(int a, int b) 
{
    return a * b;
}
int ykazatel(int* a, int* b) 
{
    return (*a) * (*b);
}
int ssilka(int& a, int& b) 
{
    return a * b;
}

