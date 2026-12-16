#include <iostream>
using namespace std;
int main()
{
    int a = 99;
    int* pa = &a;
    int b = 44;
    cout << *pa << endl;
    pa = &b;
    cout << *pa << endl;
    *pa = 12;
    cout << *pa << endl;
}

